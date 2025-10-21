#include "AC/utils/threadpool.hpp"
#include <cmath>
#include <thread>

// A thread pool implementation inspired by <https://www.geeksforgeeks.org/thread-pool-in-cpp/>

using namespace AC;

constexpr float THREAD_USE_THRESHOLD = 0.9;
constexpr float THREAD_USE_EXPANSION_FACTOR = 1.1;

ThreadPool::ThreadPool(size_t initial_num_threads, size_t max_num_threads):
    max_number_of_threads_(max_num_threads)
{
    // Creating worker threads
    for (size_t i = 0; i < initial_num_threads; ++i) {
        this->createWorker();
    }
}

// Destructor to stop the thread pool
ThreadPool::~ThreadPool() {
    {
        // Lock the queue to update the stop flag safely
        std::unique_lock<std::mutex> lock(queue_mutex_);
        stop_ = true;
    }

    // Notify all threads
    cv_.notify_all();

    // Joining all worker threads to ensure they have
    // completed their tasks
    for (auto& thread : threads_) {
        thread.join();
    }
}

// Enqueue task for execution by the thread pool
void ThreadPool::enqueue(std::function<void()> task)
{
    {
        std::unique_lock<std::mutex> lock(queue_mutex_);
        // rough management of thread pool
        if (this->threads_.size() < this->max_number_of_threads_) {
            // check if use is over threshold
            if (this->number_of_active_threads_ > static_cast<size_t>(THREAD_USE_THRESHOLD * static_cast<float>( this->threads_.size()))) {
                // add more workers
                this->increaseWorkersTo(std::min(static_cast<size_t>(std::ceil(static_cast<float>(this->threads_.size()) * THREAD_USE_EXPANSION_FACTOR)), this->max_number_of_threads_));
            }
        }
        tasks_.emplace(std::move(task));
    }
    // notify threads topick up the new task
    cv_.notify_one();
}

void ThreadPool::createWorker() {
        threads_.emplace_back([this] {
            while (true) {
                std::function<void()> task;
                // unlock the queue before
                // executing the task so that other
                // threads can perform enqueue tasks
                {
                    std::unique_lock<std::mutex> lock(queue_mutex_);

                    // Waiting until there is a task to
                    // execute or the pool is stopped
                    cv_.wait(lock, [this] {
                        return !tasks_.empty() || stop_;
                    });

                    // exit the thread in case the pool
                    // is stopped and there are no tasks
                    if (stop_ && tasks_.empty()) {
                        return;
                    }

                    // Get the next task from the queue
                    task = std::move(tasks_.front());
                    tasks_.pop();
                    this->number_of_active_threads_ = this->number_of_active_threads_ + 1;
                }

                // execute the task
                task();

                {
                    std::unique_lock<std::mutex> lock(
                        queue_mutex_);
                    this->number_of_active_threads_ = this->number_of_active_threads_ - 1;
                }
            }
        });
}

void ThreadPool::increaseWorkersTo(size_t n) {
    // increase the number of workers in a separate thread so it does not increase the current task
    std::thread cwt([this, n]{
        std::unique_lock<std::mutex> lock(queue_mutex_);

        while(this->threads_.size() < n) {
            this->createWorker();
        }
    });
    cwt.detach();
}