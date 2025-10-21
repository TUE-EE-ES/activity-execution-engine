#include "tcpClient.h"

#include "info.h"
#include <array>
#include <fmt/ostream.h>

#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>

#pragma comment(lib, "Ws2_32.lib")
#else
#include <sys/socket.h>
#include <unistd.h> // For close()
#include <arpa/inet.h>
#endif

using namespace ActivityExecutionEngine;

int TCPClient::SetupConnection(const std::string &ip, int port) {

#if defined(WIN32) || defined(_WIN32) || defined(__WIN32) && !defined(__CYGWIN__)
    WSADATA wsaData;
    SOCKET ConnectSocket = INVALID_SOCKET; // NOLINT (hicpp-use-auto)
    struct addrinfo *result = nullptr;
    struct addrinfo *ptr = nullptr;
    struct addrinfo hints = {};

    int iResult = 0;

    // Initialize Winsock
    iResult = WSAStartup(MAKEWORD(2, 2), &wsaData);
    if (iResult != 0) {
        logError("WSAStartup failed with error: " + std::to_string(iResult));
        return 1;
    }

    ZeroMemory(&hints, sizeof(hints));
    hints.ai_family = AF_UNSPEC;
    hints.ai_socktype = SOCK_STREAM;
    hints.ai_protocol = IPPROTO_TCP;

    // Resolve the server address and port
    iResult = getaddrinfo(ip.c_str(), std::to_string(port).c_str(), &hints, &result);
    if (iResult != 0) {
        logError("getaddrinfo failed with error: " + std::to_string(iResult));
        WSACleanup();
        return 1;
    }

    // Attempt to connect to an address until one succeeds
    for (ptr = result; ptr != nullptr; ptr = ptr->ai_next) {

        // Create a SOCKET for connecting to server
        ConnectSocket = socket(ptr->ai_family, ptr->ai_socktype, ptr->ai_protocol);
        if (ConnectSocket == INVALID_SOCKET) {
            logError("socket failed with error: "
                                     + std::to_string(WSAGetLastError()));
            WSACleanup();
            return 1;
        }

        // Connect to server.
        iResult = connect(ConnectSocket, ptr->ai_addr, static_cast<int>(ptr->ai_addrlen));
        if (iResult == SOCKET_ERROR) {
            closesocket(ConnectSocket);
            ConnectSocket = INVALID_SOCKET;
            continue;
        }
        break;
    }

    freeaddrinfo(result);

    if (ConnectSocket == INVALID_SOCKET) {
        logError("Unable to connect to server with ip: " + ip
                                 + ", port: " + std::to_string(port) + ".");
        WSACleanup();
        return 1;
    }
    sockfd = ConnectSocket;
    m_connected = true;
#else

    int valread;
    struct sockaddr_in serv_addr;
    if ((sockfd = socket(AF_INET, SOCK_STREAM, 0)) < 0) {
        printf("\n Socket creation error \n");
        return -1;
    }

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(port);

    // Convert IPv4 and IPv6 addresses from text to binary form
    if (inet_pton(AF_INET, ip.c_str(), &serv_addr.sin_addr) <= 0) {
        printf("\nInvalid address/ Address not supported \n");
        return -1;
    }

    auto res = connect(sockfd, (struct sockaddr *)&serv_addr, sizeof(serv_addr));
    if (res < 0) {
        printf("\nConnection Failed \n");
        return -1;
    }
    m_connected = true;
#endif

    return 0;
}

int TCPClient::Send(std::span<const char> data) const {
    // Send an initial buffer
    int iResult = send(sockfd, data.data(), static_cast<int>(data.size_bytes()), 0);
    std::size_t totalBytesSent = iResult;

    while (totalBytesSent < data.size_bytes() && iResult >= 0) {
        iResult = send(sockfd, data.data() + totalBytesSent, static_cast<int>(data.size_bytes() - totalBytesSent), 0);
        totalBytesSent += iResult;
    }

    if (iResult < 0) {
#ifdef _WIN32
        logError(fmt::format("send failed with error: {}", WSAGetLastError()));
        closesocket(sockfd);
        WSACleanup();
#else
        logError(fmt::format("send failed with error: {}", strerror(errno)));
        close(sockfd);
#endif
        return 1;
    }
    return 0;
}

void TCPClient::listen(const TOnReceiveCallback &onReceiveCallback) {
    // Receive until the peer closes the connection
    std::array<char, kDefaultBufferLen> receiveBuffer{};

    int n=1;
    while (n>0) {
#ifdef _WIN32
        n = recv(sockfd, receiveBuffer.data(), static_cast<int>(receiveBuffer.size()), 0);
#else
        n = read(sockfd, receiveBuffer.data(), receiveBuffer.size());
#endif
        if (n < 0) {
#ifdef _WIN32
            const auto error = WSAGetLastError();
            if (error != WSAEINTR) {
                logError(fmt::format("reading from socket: {}", WSAGetLastError()));
            }
#else
            logError(fmt::format("reading from socket: {}", std::strerror(errno)));
#endif
            break;
        }

        {
            std::lock_guard<std::mutex> lock(this->mu);
            std::string message(receiveBuffer.data(), n);
            onReceiveCallback(message);
        }
    }
}

int TCPClient::ShutDown() {
    if (!m_connected) {
        return 0;
    }

#if defined(WIN32) || defined(_WIN32) || defined(__WIN32) && !defined(__CYGWIN__)
    // shutdown the connection since no more data will be sent
    int iResult = shutdown(sockfd, SD_SEND);
    if (iResult == SOCKET_ERROR) {
        logError(fmt::format("shutdown failed with error: {}", WSAGetLastError()));
        closesocket(sockfd);
        WSACleanup();
        return 1;
    }
    /*
    // Receive until the peer closes the connection
    do
    {
            iResult = recv(Socket, receiveBuffer, receiveBufferlen, 0);
            if (iResult > 0)
                    cout << printf("Bytes received: %d\n", iResult);
            else if (iResult == 0)
                    cout << printf("Connection closed\n");
            else
                    cout << printf("recv failed with error: %d\n", WSAGetLastError());

    } while (iResult > 0);
    */
    // cleanup
    closesocket(sockfd);
    WSACleanup();
#else
    auto result = shutdown(sockfd, SHUT_RDWR);
    if (result < 0) {
        logError(fmt::format("shutdown failed with error: {}", std::strerror(errno)));
        return 1;
    }
#endif

    m_connected = false;
    return 0;
}
