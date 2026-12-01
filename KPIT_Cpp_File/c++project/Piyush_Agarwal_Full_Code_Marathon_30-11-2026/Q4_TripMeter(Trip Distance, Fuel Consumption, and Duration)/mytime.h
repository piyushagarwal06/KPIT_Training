#ifndef MYTIME_H
#define MYTIME_H

#include <string>
#include <stdexcept>

class MyTime {
private:
    int m_hours;
    int m_minutes;
public:
    MyTime(int hours, int minutes);
    int getHours() const;
    int getMinutes() const;
    int totalMinutes() const;
};

#endif
