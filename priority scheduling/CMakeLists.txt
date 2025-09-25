cmake_minimum_required(VERSION 3.10)
project(PreemptivePriorityScheduler)

set(CMAKE_CXX_STANDARD 14)

add_executable(PreemptivePriorityScheduler
    src/main.cpp
    src/Process.cpp
    src/Scheduler.cpp
)