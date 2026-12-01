#include "mytime.h"

MyTime::MyTime(int hours, int minutes) {
    if (hours < 0 || hours > 23) {
        throw std::invalid_argument("Invalid hours: must be in range 0-23.");
    }
    if (minutes < 0 || minutes > 59) {
        throw std::invalid_argument("Invalid minutes: must be in range 0-59.");
    }
    m_hours = hours;
    m_minutes = minutes;
}

int MyTime::getHours() const {
    return m_hours;
}

int MyTime::getMinutes() const {
    return m_minutes;
}

int MyTime::totalMinutes() const {
    return m_hours * 60 + m_minutes;
}
