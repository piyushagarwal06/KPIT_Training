#include "Vehicle.h"
#include <stdexcept>
#include <iostream>

VehicleInfo::VehicleInfo()
{
    speed = 0;
    currentGear = Gear::Neutral;
    parkingBrakeOn = true;
}

VehicleInfo::VehicleInfo(int gear, bool brake)
{
    if (gear < 0 || gear > 4)
    {
        throw std::invalid_argument("Invalid gear! Gear must be between 0 and 4.");
    }

    if (gear > 0 && brake == true)
    {
        throw std::invalid_argument(
            "Invalid request! Parking brake cannot be ON while moving."
        );
    }

    currentGear = static_cast<Gear>(gear);
    parkingBrakeOn = brake;
    speed = gear * 20;
}

bool VehicleInfo::upGear()
{
    int gear = static_cast<int>(currentGear);

    if (parkingBrakeOn)
    {
        throw std::invalid_argument(
            "Cannot change gear! Parking brake is ON."
        );
    }

    if (gear >= 4)
    {
        throw std::invalid_argument(
            "Cannot increase gear! Maximum gear is 4."
        );
    }

    gear++;

    currentGear = static_cast<Gear>(gear);
    speed = gear * 20;

    return true;
}

bool VehicleInfo::downGear()
{
    int gear = static_cast<int>(currentGear);

    if (parkingBrakeOn)
    {
        throw std::invalid_argument(
            "Cannot change gear! Parking brake is ON."
        );
    }

    if (gear <= 0)
    {
        throw std::invalid_argument(
            "Cannot decrease gear! Minimum gear is 0."
        );
    }

    gear--;

    currentGear = static_cast<Gear>(gear);
    speed = gear * 20;

    return true;
}

bool VehicleInfo::setParkingBrake(bool brake)
{
    int gear = static_cast<int>(currentGear);

    if (brake == true && gear > 0)
    {
        throw std::invalid_argument(
            "Cannot apply parking brake while vehicle is moving."
        );
    }

    parkingBrakeOn = brake;

    return true;
}

void VehicleInfo::display() const
{
    std::cout << "\n Vehicle Status" << std::endl;

    std::cout << "Gear: "
              << static_cast<int>(currentGear) << std::endl;

    std::cout << "Speed: "
              << speed << " km/h" << std::endl;

    std::cout << "Parking Brake: "
              << (parkingBrakeOn ? "On" : "Off") << std::endl;

    std::cout << "----------------------------" << std::endl;
}

double VehicleInfo::getSpeed() const
{
    return speed;
}

int VehicleInfo::getGear() const
{
    return static_cast<int>(currentGear);
}

bool VehicleInfo::isParkingBrakeOn() const
{
    return parkingBrakeOn;
}