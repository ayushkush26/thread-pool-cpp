cmake_minimum_required(VERSION 3.10)

project(thread_pool LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)


# Create core library from src/*.cpp
file(GLOB CORE_SOURCES src/*.cpp)
add_library(tp_core STATIC ${CORE_SOURCES})


# Test: Blocking Queue
add_executable(testBlockingQueue tests/testBlockingQueue.cpp)
target_link_libraries(testBlockingQueue tp_core)
