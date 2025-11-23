#pragma once
#include <queue>
#include <condition_variable>
#include <mutex>
#include <functional>


class TaskQueue {
private :
    std::queue<std::function<void()>> tasks;
    std::mutex mtx;
    std::condition_variable cv;

public :
    void push(std::function<void()> task);
    std::function<void()> pop();
};