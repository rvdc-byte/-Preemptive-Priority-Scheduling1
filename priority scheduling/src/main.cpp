#include "Scheduler.h"
#include "Process.h"

int main() {
    Scheduler scheduler;

    // Create and add processes
    // (ID, Arrival Time, Burst Time, Priority)
    scheduler.addProcess(new Process(1, 0, 10, 3));
    scheduler.addProcess(new Process(2, 2, 6, 1));
    scheduler.addProcess(new Process(3, 4, 3, 2));
    scheduler.addProcess(new Process(4, 6, 8, 4));

    scheduler.run();

    return 0;
}