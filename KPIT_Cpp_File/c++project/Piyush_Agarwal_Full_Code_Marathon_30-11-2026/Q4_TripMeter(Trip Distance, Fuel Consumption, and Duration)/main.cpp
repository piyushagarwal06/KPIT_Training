#include "mytime.h"
#include "itripmeter.h"
#include "tripmeter.h"
#include <iostream>
#include <stdexcept>

int main() {
    std::cout<<"TC01"<<std::endl;
    MyTime t1a(10, 0);
    MyTime t2a(11, 0);
    std::cout<<"MyTime hours: "<<t1a.getHours()<<", minutes: "<<t1a.getMinutes()<<", totalMinutes: "<<t1a.totalMinutes()<<std::endl;
    TripMeter tm1(1000, 1060, 50, 46, t1a, t2a);
    const ITripMeter& ref = tm1;
    std::cout<<"Distance: "<<ref.distanceTravelled()<<std::endl;
    std::cout<<"Fuel: "<<ref.fuelConsumption()<<std::endl;
    std::cout<<"Duration: "<<ref.tripDuration()<<std::endl;
    std::cout<<ref.toString()<<std::endl;
    std::cout<<std::endl;

    std::cout<<"TC02"<<std::endl;
    MyTime t1b(10, 0);
    MyTime t2b(11, 0);
    TripMeter tm2a(1000, 1060, 50, 46, t1b, t2b);
    std::cout<<tm2a.toString()<<std::endl;
    int startReadings[] = {1000, 50, 10, 0};
    int endReadings[] = {1060, 46, 11, 0};
    TripMeter tm2b(startReadings, endReadings);
    std::cout<<tm2b.toString()<<std::endl;
    std::cout<<std::endl;

    std::cout<<"TC03"<<std::endl;
    MyTime t1c(0, 0);
    MyTime t2c(0, 0);
    TripMeter tm3a(0, 0, 0, 0, t1c, t2c);
    std::cout<<"Distance: "<<tm3a.distanceTravelled()<<", Fuel: "<<tm3a.fuelConsumption()<<", Duration: "<<tm3a.tripDuration()<<std::endl;
    MyTime t3c(0, 0);
    MyTime t4c(23, 59);
    TripMeter tm3b(49990, 50000, 60, 0, t3c, t4c);
    std::cout<<"Distance: "<<tm3b.distanceTravelled()<<", Fuel: "<<tm3b.fuelConsumption()<<", Duration: "<<tm3b.tripDuration()<<std::endl;
    std::cout<<std::endl;

    std::cout<<"TC04"<<std::endl;
    MyTime t1d(10, 0);
    MyTime t2d(11, 0);
    try {
        TripMeter tm4a(0, -1, 50, 46, t1d, t2d);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    try {
        MyTime badTime(0, -1);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    try {
        TripMeter tm4b(0, 10, 50, -1, t1d, t2d);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    std::cout<<std::endl;

    std::cout<<"TC05"<<std::endl;
    MyTime t1e(10, 0);
    MyTime t2e(11, 0);
    try {
        TripMeter tm5a(49990, 50001, 50, 46, t1e, t2e);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    try {
        TripMeter tm5b(1000, 999, 50, 46, t1e, t2e);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    int startR2[] = {49990, 50, 10, 0};
    int endR2[] = {50000, 46, 11, 0};
    TripMeter tm5c(startR2, endR2);
    std::cout<<"fuelConsumption: "<<tm5c.fuelConsumption()<<std::endl;
    std::cout<<std::endl;

    std::cout<<"TC06"<<std::endl;
    MyTime t1f(10, 0);
    MyTime t2f(11, 0);
    try {
        TripMeter tm6a(0, 10, 61, 50, t1f, t2f);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    try {
        TripMeter tm6b(0, 10, 46, 50, t1f, t2f);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    TripMeter tm6c(0, 10, 46, 0, t1f, t2f);
    std::cout<<"fuelConsumption: "<<tm6c.fuelConsumption()<<std::endl;
    std::cout<<std::endl;

    std::cout<<"TC07"<<std::endl;
    MyTime t1g(10, 50);
    MyTime t2g(11, 10);
    std::cout<<"getMinutes: "<<t1g.getMinutes()<<", totalMinutes: "<<t1g.totalMinutes()<<std::endl;
    try {
        MyTime badH(24, 0);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    try {
        MyTime badM(10, 60);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    try {
        MyTime t3g(11, 0);
        MyTime t4g(10, 0);
        TripMeter tm7a(1000, 1060, 50, 46, t3g, t4g);
    } catch (const std::invalid_argument& e) {
        std::cout<<"Caught: "<<e.what()<<std::endl;
    }
    TripMeter tm7b(0, 10, 50, 46, t1g, t2g);
    std::cout<<"Duration: "<<tm7b.tripDuration()<<std::endl;
    std::cout<<std::endl;

    return 0;
}
