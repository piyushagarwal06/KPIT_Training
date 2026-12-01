#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>
#include <cmath>
#include <stdexcept>

enum Gear { Neutral, Forward, Reverse };

class VehicleInfo {
private:
    double m_speed;
    Gear m_gear;
    bool m_parkingBrake;
    static void validate(double speed, Gear gear, bool parkingBrake);
public:
    static int objectCount;
    VehicleInfo();
    VehicleInfo(double speed, Gear gear, bool parkingBrake);
    void update(double speed, Gear gear, bool parkingBrake);
    void display() const;
    double speed() const;
    Gear gear() const;
    bool isParkingBrakeOn() const;
    static int getObjectCount();
};

#endif
