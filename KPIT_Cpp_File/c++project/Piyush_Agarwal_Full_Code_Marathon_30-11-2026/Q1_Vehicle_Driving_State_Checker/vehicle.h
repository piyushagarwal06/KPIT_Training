#ifndef VEHICLE_H
#define VEHICLE_H    

#include <iostream>

enum class Gear
{
    Neutral = 0,
    Forward = 1,
    Second = 2,
    Third = 3,
    Fourth = 4,
    Reverse = -1
};

class VehicleInfo
{
private:
    double speed;
    Gear currentGear;
    bool parkingBrakeOn;

public:
    VehicleInfo();
    VehicleInfo(int gear, bool brake);
    bool upGear();
    bool downGear();

    bool setParkingBrake(bool brake);

    void display() const;
    double getSpeed() const;
    int getGear() const;
    bool isParkingBrakeOn() const;
};
#endif



// enum class Gear : int {
//     Neutral,
//     Forward,
//     Reverse
// };

// class VehicleInfo{
//     private:
//         double speed;
//         Gear currentGear;
//         bool parkingBrakeOn;

//     public:
//         VehicleInfo();
//         VehicleInfo(int ,bool);
//         bool upGear();
//         bool downGear();
//         bool setParkingBrake(bool);
//         void display() const;
//         double speed() const;
//         int gear() const;
//         bool isParkingBrakeOn() const;
// };
// #endif
