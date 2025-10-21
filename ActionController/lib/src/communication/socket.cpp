#include "communication/socket.hpp"
#include "utils/info.hpp"

#include <array>
#include <fmt/ostream.h>

#if defined(WIN32) || defined(_WIN32) || defined(__WIN32) && !defined(__CYGWIN__)
// Need to link with Ws2_32.lib
#include <winsock2.h>
#include <ws2tcpip.h>
#pragma comment(lib, "Ws2_32.lib")
#else
#include <cstring>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#endif

constexpr static const int kBufferSize = 8000;

// create a server socket, accept one client and call the callback function with any data that is received.
// The function returns after the connection is closed
std::string AC::Socket::connect(const ConnectCallBack &connectCallback, const DataCallBack &dataCallback) {

    std::array<char, kBufferSize> buffer{};

#if defined(WIN32) || defined(_WIN32) || defined(__WIN32) && !defined(__CYGWIN__)

    WSADATA wsaData;

    struct addrinfo *result = nullptr;
    struct addrinfo hints {};

    // Initialize Winsock
    int iResult = WSAStartup(MAKEWORD(2, 2), &wsaData);
    if (iResult != 0) {
        return fmt::format("WSAStartup failed with error: {}", iResult);
    }

    ZeroMemory(&hints, sizeof(hints));
    hints.ai_family = AF_INET;
    hints.ai_socktype = SOCK_STREAM;
    hints.ai_protocol = IPPROTO_TCP;
    hints.ai_flags = AI_PASSIVE;

    // Resolve the server address and port
    iResult = getaddrinfo(nullptr, std::to_string(_port).c_str(), &hints, &result);
    if (iResult != 0) {
        WSACleanup();
        return fmt::format("getaddrinfo failed with error: {}", iResult);
    }

    // Create a SOCKET for connecting to server
    const auto listenSocket = socket(result->ai_family, result->ai_socktype, result->ai_protocol);
    if (listenSocket == INVALID_SOCKET) {
        auto error = fmt::format("socket failed with error: {}", WSAGetLastError());
        freeaddrinfo(result);
        WSACleanup();
        return error;
    }

    // Setup the TCP listening socket
    iResult = bind(listenSocket, result->ai_addr, static_cast<int>(result->ai_addrlen));
    if (iResult == SOCKET_ERROR) {
        auto error = fmt::format("bind failed with error: {}", WSAGetLastError());
        freeaddrinfo(result);
        closesocket(listenSocket);
        WSACleanup();
        return error;
    }

    freeaddrinfo(result);

    iResult = listen(listenSocket, SOMAXCONN);
    if (iResult == SOCKET_ERROR) {
        auto error = fmt::format("listen failed with error: {}", WSAGetLastError());
        closesocket(listenSocket);
        WSACleanup();
        return error;
    }

    // Accept a client socket
    logInfo("Accepting connection from Activity Execution Engine");
    SOCKET clientSocket = accept(listenSocket, nullptr, nullptr);
    if (clientSocket == INVALID_SOCKET) {
        auto error = fmt::format("accept failed with error: {}", WSAGetLastError());
        closesocket(listenSocket);
        WSACleanup();
        return error;
    }

    // No longer need server socket
    closesocket(listenSocket);

    logInfo(fmt::format("Accepted connection"));
    _fd = clientSocket;
    _connected = true;

    connectCallback();

    // NOLINTNEXTLINE(*-avoid-do-while): We need to read at least once
    do {
        iResult = recv(clientSocket, buffer.data(), kBufferSize, 0);
        if (iResult > 0) {
            dataCallback(std::span<char>(buffer.data(), iResult));
        } else if (iResult == 0) {
            logInfo("Connection closing");
        } else {
            logWarning(fmt::format("recv failed with error: {}", WSAGetLastError()));
            closesocket(clientSocket);
            WSACleanup();
        }
    } while (iResult > 0 && _connected);

    logInfo("Connection Closed");

    iResult = shutdown(clientSocket, SD_SEND);
    if (iResult == SOCKET_ERROR) {
        auto error = fmt::format("shutdown failed with error: {}", WSAGetLastError());
        closesocket(clientSocket);
        WSACleanup();
        return error;
    }

    // cleanup
    closesocket(clientSocket);
    WSACleanup();
#else

    int sockfd;
    socklen_t clilen;
    struct sockaddr_in serv_addr, cli_addr;
    sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        return fmt::format("ERROR opening socket: {}", std::strerror(errno));
    }

    const int enable = 1;
    const auto result = setsockopt(sockfd, SOL_SOCKET, SO_REUSEADDR, &enable, sizeof(int));
    if (result < 0) {
        return fmt::format("setsockopt(SO_REUSEADDR) failed: {}", std::strerror(errno));
    }

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_addr.s_addr = INADDR_ANY;
    serv_addr.sin_port = htons(this->_port);
    if (bind(sockfd, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0) {
        return fmt::format("ERROR on binding: {}", std::strerror(errno));
    }

    listen(sockfd, 5);
    clilen = sizeof(cli_addr);
    logInfo("Accepting connection from Activity Execution Engine");
    _fd = accept(sockfd, (struct sockaddr *)&cli_addr, &clilen);
    if (this->_fd < 0) {
        return fmt::format("ERROR on accept: {}", std::strerror(errno));
    }
    logInfo(fmt::format("Accepted connection"));
    _connected = true;

    connectCallback();

    int n = 0;
    do {
        n = recv(this->_fd, buffer.data(), buffer.size(), 0);
        if (n > 0) {
            dataCallback(std::span<char>(buffer.data(), n));
        } else if (n == 0) {
            logInfo("Connection closing");
        } else {
            AC::logWarning(fmt::format("recv failed with error: {}", std::strerror(errno)));
            close(this->_fd);
            close(sockfd);
        }
    } while (n > 0 && _connected);
#endif

    return "";
}

void AC::Socket::send(std::span<const char> buffer) {
    if (!_connected) {
        return;
    }

    int iResult{};

#if defined(WIN32) || defined(_WIN32) || defined(__WIN32) && !defined(__CYGWIN__)
    iResult = ::send(_fd, buffer.data(), static_cast<int>(buffer.size()), 0);
    if (iResult == SOCKET_ERROR) {
        logWarning(fmt::format("ERROR writing to socket. Closing connection: {}", WSAGetLastError()));
        disconnect();
    }
#else
    iResult = ::send(this->_fd, buffer.data(), buffer.size(), 0);
    if (iResult < 0) {
        perror("ERROR writing to socket. Closing connection");
        disconnect();
    }
#endif
}
