#ifndef UTILS_THREADPOOL_HPP
#define UTILS_THREADPOOL_HPP

#include <condition_variable>
#include <functional>
#include <mutex>
#include <queue>
#include <thread>

// A thread pool implementation inspired by <https://www.geeksforgeeks.org/thread-pool-in-cpp/>

namespace AC {

class ThreadPool {
public:
    // // Constructor to creates a thread pool with given
    // number of threads
    explicit ThreadPool(size_t initial_num_threads, size_t max_num_threads);

    // Prevent some of the implicit operations
    ThreadPool (const ThreadPool &obj) = delete;
    ThreadPool& operator=(ThreadPool& other) = delete;
    ThreadPool(ThreadPool&& other) = delete;
    ThreadPool& operator=(ThreadPool&& other) noexcept = delete;

    // Destructor to stop the thread pool
    ~ThreadPool();

    // Enqueue task for execution by the thread pool
    void enqueue(std::function<void()> task);

private:
    // Vector to store worker threads
    std::vector<std::thread> threads_;

    // maximum number of threads
    size_t max_number_of_threads_;

    // number of active threads
    size_t number_of_active_threads_ = 0;

    // Queue of tasks
    std::queue<std::function<void()>> tasks_;

    // Mutex to synchronize access to shared data
    std::mutex queue_mutex_;

    // Condition variable to signal changes in the state of
    // the tasks queue
    std::condition_variable cv_;

    // Flag to indicate whether the thread pool should stop
    // or not
    bool stop_ = false;

    // create a new worker thread
    void createWorker();

    // create new workers concurrently
    void increaseWorkersTo(size_t n);


};

} // namespace AC

#endif // UTILS_THREADPOOL_HPP
