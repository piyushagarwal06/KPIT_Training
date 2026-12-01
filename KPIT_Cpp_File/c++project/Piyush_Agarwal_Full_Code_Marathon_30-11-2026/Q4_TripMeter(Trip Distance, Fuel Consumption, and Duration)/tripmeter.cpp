#include "tripmeter.h"
#include <sstream>
#include <stdexcept>

void TripMeter::validate(int startDistance, int endDistance, int startFuel, int endFuel, const MyTime& startTime, const MyTime& endTime) {
    if (startDistance < 0 || startDistance > MAX_ODOMETER) {
        throw std::invalid_argument("Invalid start distance: must be in range 0-50000.");
    }
    if (endDistance < startDistance || endDistance > MAX_ODOMETER) {
        throw std::invalid_argument("Invalid end distance: must be >= start distance and <= 50000.");
    }
    if (startFuel < 0 || startFuel > FUEL_CAPACITY) {
        throw std::invalid_argument("Invalid start fuel: must be in range 0-FUEL_CAPACITY.");
    }
    if (endFuel < 0 || endFuel > startFuel) {
        throw std::invalid_argument("Invalid end fuel: must be in range 0-start fuel.");
    }
    if (endTime.totalMinutes() < startTime.totalMinutes()) {
        throw std::invalid_argument("Invalid end time: must not be earlier than start time.");
    }
}

TripMeter::TripMeter(int startDistance, int endDistance, int startFuel, int endFuel, const MyTime& startTime, const MyTime& endTime)
    : m_startTime(startTime), m_endTime(endTime) {
    validate(startDistance, endDistance, startFuel, endFuel, startTime, endTime);
    m_startDistance = startDistance;
    m_endDistance = endDistance;
    m_startFuel = startFuel;
    m_endFuel = endFuel;
}

TripMeter::TripMeter(const int* startReadings, const int* endReadings)
    : m_startTime(startReadings[2], startReadings[3]), m_endTime(endReadings[2], endReadings[3]) {
    validate(startReadings[0], endReadings[0], startReadings[1], endReadings[1], m_startTime, m_endTime);
    m_startDistance = startReadings[0];
    m_endDistance = endReadings[0];
    m_startFuel = startReadings[1];
    m_endFuel = endReadings[1];
}

int TripMeter::distanceTravelled() const {
    return m_endDistance - m_startDistance;
}

int TripMeter::fuelConsumption() const {
    return m_startFuel - m_endFuel;
}

int TripMeter::tripDuration() const {
    return m_endTime.totalMinutes() - m_startTime.totalMinutes();
}

std::string TripMeter::toString() const {
    std::ostringstream oss;
    oss<<"Distance: "<<distanceTravelled()<<" km, Fuel consumed: "<<fuelConsumption()<<" litres, Duration: "<<tripDuration()<<" minutes";
    return oss.str();
}
