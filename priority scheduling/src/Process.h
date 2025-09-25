#ifndef PROCESS_H
#define PROCESS_H

#include <string>

class Process {
public:
    // Constructor
    Process(int id, int arrival, int burst, int priority);

    // Getters
    int getID() const;
    int getArrivalTime() const;
    int getBurstTime() const;
    int getPriority() const;
    int getRemainingTime() const;

    // Setters and modifiers
    void setRemainingTime(int time);
    void setWaitingTime(int time);
    void setTurnaroundTime(int time);
    int getWaitingTime() const;
    int getTurnaroundTime() const;

private:
    int processID;
    int arrivalTime;
    int burstTime;
    int remainingTime;
    int priority;
    int waitingTime;
    int turnaroundTime;
};

#endif