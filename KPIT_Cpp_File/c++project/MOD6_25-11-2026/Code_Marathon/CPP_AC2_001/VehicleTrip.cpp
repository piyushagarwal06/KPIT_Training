#include <iostream>
#include <iomanip>
#include "VehicleTrip.h"


const double VehicleTrip::BASE_FARE = 50.0;
const double VehicleTrip::FARE_PER_KM = 12.0;
const double VehicleTrip::WAITING_CHARGE_PER_MINUTE = 2.0;
const double VehicleTrip::FUEL_MILEAGE = 15.0;
const double VehicleTrip::FUEL_PRICE_PER_LITRE = 80.0;

VehicleTrip::VehicleTrip():tripId(0), distanceTravelled (0.0), waitingTime(0.0), tollCharges(0.0){
}

VehicleTrip::VehicleTrip(int id, float distance, double waiting, double tolls)
    : tripId(id), distanceTravelled(distance), waitingTime(waiting), tollCharges(tolls){
}

VehicleTrip::VehicleTrip(int id, float distance)
    : tripId(id), distanceTravelled(distance), waitingTime(0.0), tollCharges(0.0){
}



int VehicleTrip::getTripId() const{
    return tripId;
}

double VehicleTrip::getDistanceTravelled() const{
    return distanceTravelled;
}

double VehicleTrip::getWaitingTime() const{
    return waitingTime;
}

double VehicleTrip::getTollCharges() const{
    return tollCharges;
}


double VehicleTrip::computeFare() const{
    return BASE_FARE + (distanceTravelled * FARE_PER_KM) + (waitingTime * WAITING_CHARGE_PER_MINUTE) + tollCharges;
}

double VehicleTrip::computeFuelCost() const{
    return distanceTravelled / FUEL_MILEAGE * FUEL_PRICE_PER_LITRE;
}

double VehicleTrip::computeProfit() const{
    return computeFare()-computeFuelCost()- tollCharges;
}


void VehicleTrip::displayInfo() const{
    // std::cout<<std::fixed;
    std::cout<<"Trip ID: "<<tripId<<std::endl;
    std::cout<<"Distance Travelled: "<<distanceTravelled<<" km"<<std::endl;
    std::cout<<"Waiting Time: "<<waitingTime<<" minutes"<<std::endl;
    std::cout<<"Toll Charges: Rs. "<<tollCharges<<std::endl;
    std::cout<<"Fare: Rs. "<<computeFare()<<std::endl;
    std::cout<<"Fuel Cost: Rs. "<<computeFuelCost()<<std::endl;
    std::cout<<"Profit: Rs. "<<computeProfit()<<std::endl;
}
