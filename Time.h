#include <iostream>
#include <iomanip>

using namespace std;

class Time_ {
private:
    int hours;
    int minutes;
    int seconds;

    void normalize() {
        int totalSeconds = hours * 3600 + minutes * 60 + seconds;
        if (totalSeconds < 0) totalSeconds = 0; // Запобігаємо від'ємному часу
        
        hours = (totalSeconds / 3600) % 24;
        minutes = (totalSeconds % 3600) / 60;
        seconds = totalSeconds % 60;
    }

public:
    Time_(int h = 0, int m = 0, int s = 0) : hours(h), minutes(m), seconds(s) {
        normalize();
    }
    Time_& operator++() {
        seconds++;
        normalize();
        return *this;
    }
    Time_ operator++(int) {
        Time_ temp = *this;
        ++(*this);
        return temp;
    }
    Time_& operator--() {
        seconds--;
        normalize();
        return *this;
    }
    Time_ operator--(int) {
        Time_ temp = *this;
        --(*this);
        return temp;
    }
    friend Time_ operator+(int sec, const Time_& a) {
        return Time_(a.hours, a.minutes, a.seconds + sec);
    }

    friend Time_ operator+(float min, const Time_& a) {
        return Time_(a.hours, a.minutes, a.seconds + static_cast<int>(min * 60));
    }

    friend Time_ operator+(long hr, const Time_& a) {
        return Time_(a.hours + static_cast<int>(hr), a.minutes, a.seconds);
    }
    bool operator<(const Time_& other) const {
        return (hours * 3600 + minutes * 60 + seconds) < 
               (other.hours * 3600 + other.minutes * 60 + other.seconds);
    }
    friend ostream& operator<<(ostream& os, const Time_& t) {
        os << setfill('0') << setw(2) << t.hours << ":"
           << setfill('0') << setw(2) << t.minutes;
        return os;
    }

    friend istream& operator>>(istream& is, Time_& t) {
        char colon;
        is >> t.hours >> colon >> t.minutes;
        t.seconds = 0;
        t.normalize();
        return is;
    }
};