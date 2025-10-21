#ifndef COMMUNICATION_SOCKET_HPP
#define COMMUNICATION_SOCKET_HPP

#include <cstdint>
#include <functional>
#include <span>
#include <string>

namespace AC {

class Socket {
public:
    using ConnectCallBack = std::function<void()>;
    using DataCallBack = std::function<void(std::span<char>)>;

    explicit Socket(std::uint32_t port) : _port(port) {}

    void send(std::span<const char> buffer);

    std::string connect(const ConnectCallBack &connectCallback, const DataCallBack &dataCallback);
    inline void disconnect() { _connected = false; }

private:
    std::uint32_t _port;
    std::uint64_t _fd{};
    bool _connected{false};
};

} // namespace AC

#endif // COMMUNICATION_SOCKET_HPP