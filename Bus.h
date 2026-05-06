#include "Time.h"

class Bus {
private:
    Time_ startTime;
    Time_ endTime;
    int routeDuration;
    int restTime;
    
public:
    Bus(Time_ start, Time_ end, int duration, int rest) 
        : startTime(start), endTime(end), routeDuration(duration), restTime(rest) {}
    void printSchedule() {
        Time_ current = startTime;
        cout << "--- Розклад маршруту ---" << endl;
        cout << "Відпр.  Приб." << endl;
        while (current < endTime) {
            Time_ arrival = (float)routeDuration + current;
        if (endTime < arrival) break;
            cout << current << "   " << arrival << endl;
            current = (float)restTime + arrival;
        }
    }
};