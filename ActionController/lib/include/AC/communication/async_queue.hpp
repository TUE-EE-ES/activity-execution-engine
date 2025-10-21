#ifndef COMMUNICATION_ASYNC_QUEUE_HPP
#define COMMUNICATION_ASYNC_QUEUE_HPP

#include <atomic>
#include <condition_variable>
#include <mutex>
#include <optional>
#include <queue>


namespace AC {
/**
 * @brief Very simple producer-consumer queue
 * @note Inspired by https://stackoverflow.com/a/16075550/4005637
 */
template <typename T> class AsyncQueue {
public:
    AsyncQueue() = default;

    void push(T value) {
        {
            std::lock_guard<std::mutex> lock(m);
            _queue.push(value);
        }
        c.notify_one();
    }

    std::optional<T> pop() {
        std::unique_lock<std::mutex> lock(m);
        c.wait(lock,
               [this] { return !_queue.empty() || _closed.load(std::memory_order_acquire); });

        // We are closing the queue
        if (_queue.empty()) {
            return std::nullopt;
        }

        T val = std::move(_queue.front());
        _queue.pop();
        return std::move(val);
    }

    void close() {
        _closed.store(true, std::memory_order_release);
        c.notify_all();
    }

private:
    std::queue<T> _queue;
    std::mutex m;
    std::condition_variable c;

    std::atomic_bool _closed{false};
};
} // namespace AC

#endif