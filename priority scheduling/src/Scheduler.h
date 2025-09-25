#ifndef SCHEDULER_H
#define SCHEDULER_H

#include <vector>
#include <queue>
#include <iostream>
#include <numeric>

#include "Process.h"

// Custom comparator for the priority queue
struct CompareProcess {
    bool operator()(const Process* p1, const Process* p2) {
        return p1->getPriority() > p2->getPriority(); // Higher priority is a smaller number
    }
};

class Scheduler {
public:
    void addProcess(Process* p);
    void run();

private:
    std::priority_queue<Process*, std::vector<Process*>, CompareProcess> readyQueue;
    std::vector<Process*> allProcesses;
    int currentTime = 0;
};

#endif