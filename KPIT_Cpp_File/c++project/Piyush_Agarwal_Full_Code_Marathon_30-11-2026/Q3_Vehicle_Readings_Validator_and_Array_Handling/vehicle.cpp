#include "vehicle.h"

int VehicleInfo::objectCount = 0;

void VehicleInfo::validate(double speed, Gear gear, bool parkingBrake) {
    if (!std::isfinite(speed) || speed < 0.0 || speed > 300.0) {
        throw std::invalid_argument("Invalid speed value. Must be finite and in the range 0-300 km/h.");
    }
    if (gear != Neutral && gear != Forward && gear != Reverse) {
        throw std::invalid_argument("Invalid gear value.");
    }
    if (speed > 0.0 && parkingBrake) {
        throw std::invalid_argument("Invalid combination: speed > 0 with parking brake On.");
    }
    if (speed > 0.0 && gear == Neutral) {
        throw std::invalid_argument("Invalid combination: speed > 0 with gear Neutral.");
    }
}

VehicleInfo::VehicleInfo() : m_speed(0.0), m_gear(Neutral), m_parkingBrake(true) {
    objectCount++;
}

VehicleInfo::VehicleInfo(double speed, Gear gear, bool parkingBrake) {
    validate(speed, gear, parkingBrake);
    m_speed = speed;
    m_gear = gear;
    m_parkingBrake = parkingBrake;
    objectCount++;
}

void VehicleInfo::update(double speed, Gear gear, bool parkingBrake) {
    validate(speed, gear, parkingBrake);
    m_speed = speed;
    m_gear = gear;
    m_parkingBrake = parkingBrake;
}

void VehicleInfo::display() const {
    std::string gearStr;
    if (m_gear == Neutral) {
        gearStr = "Neutral";
    } else if (m_gear == Forward) {
        gearStr = "Forward";
    } else {
        gearStr = "Reverse";
    }
    std::string brakeStr = m_parkingBrake ? "On" : "Off";
    std::cout<<m_speed<<" km/h, "<<gearStr<<", "<<brakeStr<<std::endl;
}

double VehicleInfo::speed() const {
    return m_speed;
}

Gear VehicleInfo::gear() const {
    return m_gear;
}

bool VehicleInfo::isParkingBrakeOn() const {
    return m_parkingBrake;
}

int VehicleInfo::getObjectCount() {
    return objectCount;
}
