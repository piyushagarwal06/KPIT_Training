#ifndef TRIPMETER_H
#define TRIPMETER_H

#include "itripmeter.h"
#include "mytime.h"

class TripMeter : public ITripMeter {
private:
    int m_startDistance;
    int m_endDistance;
    int m_startFuel;
    int m_endFuel;
    MyTime m_startTime;
    MyTime m_endTime;
    static const int MAX_ODOMETER = 50000;
    static const int FUEL_CAPACITY = 60;
    void validate(int startDistance, int endDistance, int startFuel, int endFuel, const MyTime& startTime, const MyTime& endTime);
public:
    TripMeter(int startDistance, int endDistance, int startFuel, int endFuel, const MyTime& startTime, const MyTime& endTime);
    TripMeter(const int* readings, const int* endReadings);
    virtual int distanceTravelled() const;
    virtual int fuelConsumption() const;
    virtual int tripDuration() const;
    virtual std::string toString() const;
};

#endif
