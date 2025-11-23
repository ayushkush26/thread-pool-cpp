#include "TaskQueue.hpp"

void TaskQueue::push(std::function<void()> task) {
    std::unique_lock<std::mutex> lock(mtx);
    tasks.push(task);
    cv.notify_one(); 
}

std::function<void()> TaskQueue::pop() {
    std::unique_lock<std::mutex> lock(mtx);

    // Wait until a task exists
    cv.wait(lock, [this]() {
        return !tasks.empty();
    });

    auto task = tasks.front();
    tasks.pop();
    return task;
}
