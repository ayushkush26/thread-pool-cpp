#include <iostream>
#include "TaskQueue.hpp"
#include <thread>


int main(){
    TaskQueue q;

    // Producer thread
    std::thread producer([&](){
        std::cout<<"Producer pushing Task 1 \n";
        q.push([](){std::cout<<"Task 1 executed \n";});

        std::this_thread::sleep_for(std::chrono::milliseconds(500));

        std::cout<<"Producer pushing Task 2 \n";
        q.push([](){std::cout<<"Task 2 executed \n";});

    });

    // Consumer thread
    std::thread consumer([&](){
        auto t1 = q.pop();
        t1();

        auto t2 = q.pop();
        t2();

    });

    producer.join();
    consumer.join();
    return 0;
}