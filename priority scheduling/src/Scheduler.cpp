#include "Scheduler.h"
#include <algorithm>

void Scheduler::addProcess(Process* p) {
    allProcesses.push_back(p);
}

void Scheduler::run() {
    int completedProcesses = 0;
    Process* runningProcess = nullptr;

    while (completedProcesses < allProcesses.size()) {
        // Add new processes to the ready queue as they arrive
        for (auto& p : allProcesses) {
            if (p->getArrivalTime() == currentTime) {
                readyQueue.push(p);
            }
        }

        // Preemption check
        if (!readyQueue.empty() && (runningProcess == nullptr || readyQueue.top()->getPriority() < runningProcess->getPriority())) {
            // Preempt the current process if a higher-priority one is available
            if (runningProcess != nullptr) {
                readyQueue.push(runningProcess);
            }
            runningProcess = readyQueue.top();
            readyQueue.pop();
        }

        // Execute the running process for one time unit
        if (runningProcess != nullptr) {
            runningProcess->setRemainingTime(runningProcess->getRemainingTime() - 1);
            if (runningProcess->getRemainingTime() == 0) {
                // Process completed
                completedProcesses++;
                runningProcess->setTurnaroundTime(currentTime + 1 - runningProcess->getArrivalTime());
                runningProcess->setWaitingTime(runningProcess->getTurnaroundTime() - runningProcess->getBurstTime());
                runningProcess = nullptr; // Clear the running process
            }
        }

        currentTime++;
    }

    // Display results
    std::cout << "Process\tArrival\tBurst\tPriority\tWaiting\tTurnaround" << std::endl;
    double totalWaitingTime = 0;
    double totalTurnaroundTime = 0;
    for (const auto& p : allProcesses) {
        std::cout << p->getID() << "\t" << p->getArrivalTime() << "\t" << p->getBurstTime() << "\t" << p->getPriority() << "\t\t" << p->getWaitingTime() << "\t" << p->getTurnaroundTime() << std::endl;
        totalWaitingTime += p->getWaitingTime();
        totalTurnaroundTime += p->getTurnaroundTime();
    }
    std::cout << "\nAverage Waiting Time: " << totalWaitingTime / allProcesses.size() << std::endl;
    std::cout << "Average Turnaround Time: " << totalTurnaroundTime / allProcesses.size() << std::endl;
}