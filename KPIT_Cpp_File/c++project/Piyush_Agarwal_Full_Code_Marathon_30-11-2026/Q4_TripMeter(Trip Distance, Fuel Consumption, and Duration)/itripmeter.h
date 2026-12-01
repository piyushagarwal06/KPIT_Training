#ifndef ITRIPMETER_H
#define ITRIPMETER_H

#include <string>

class ITripMeter {
public:
    virtual int distanceTravelled() const = 0;
    virtual int fuelConsumption() const = 0;
    virtual int tripDuration() const = 0;
    virtual std::string toString() const = 0;
    virtual ~ITripMeter() {}
};

#endif
