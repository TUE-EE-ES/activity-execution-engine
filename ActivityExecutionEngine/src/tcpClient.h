#ifndef TCPCLIENT_H
#define TCPCLIENT_H

#include <functional>
#include <mutex>
#include <span>
#include <string>


using TOnReceiveCallback = std::function<bool(const std::string&)>;


class TCPClient
{
public:
    constexpr static const std::size_t kDefaultBufferLen = 65536;


    int SetupConnection(const std::string &ip, int port);

	// NOLINTNEXTLINE(modernize-use-nodiscard): The result is only used for error checking.
    int Send(std::span<const char> data) const;

    void listen(const TOnReceiveCallback &onReceiveCallback);

    [[nodiscard]] int ShutDown();

private:
    std::mutex mu;
    std::size_t sockfd = 0;

    bool m_connected = false;
};

#endif // TCPCLIENT_H