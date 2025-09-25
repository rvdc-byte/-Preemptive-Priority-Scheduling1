#include "Process.h"

Process::Process(int id, int arrival, int burst, int priority)
    : processID(id), arrivalTime(arrival), burstTime(burst), remainingTime(burst), priority(priority), waitingTime(0), turnaroundTime(0) {}

int Process::getID() const {
    return processID;
}

int Process::getArrivalTime() const {
    return arrivalTime;
}

int Process::getBurstTime() const {
    return burstTime;
}

int Process::getPriority() const {
    return priority;
}

int Process::getRemainingTime() const {
    return remainingTime;
}

void Process::setRemainingTime(int time) {
    remainingTime = time;
}

void Process::setWaitingTime(int time) {
    waitingTime = time;
}

void Process::setTurnaroundTime(int time) {
    turnaroundTime = time;
}

int Process::getWaitingTime() const {
    return waitingTime;
}

int Process::getTurnaroundTime() const {
    return turnaroundTime;
}