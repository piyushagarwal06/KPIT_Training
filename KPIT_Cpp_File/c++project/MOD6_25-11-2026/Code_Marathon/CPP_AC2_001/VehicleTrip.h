#ifndef VEHICLETRIP_H
#define VEHICLETRIP_H


class VehicleTrip
{
private:
    int tripId;
    double distanceTravelled;
    double waitingTime;
    double tollCharges;

public:
    static const double BASE_FARE;
    static const double FARE_PER_KM;
    static const double WAITING_CHARGE_PER_MINUTE;
    static const double FUEL_MILEAGE;
    static const double FUEL_PRICE_PER_LITRE;

    VehicleTrip();

    VehicleTrip(int id, float distance, double waiting, double tolls);

    VehicleTrip(int id, float distance);

    int getTripId() const;
    double getDistanceTravelled() const;
    double getWaitingTime() const;
    double getTollCharges() const;


    double computeFare() const;
    double computeFuelCost() const;
    double computeProfit() const;

    void displayInfo() const;
};
#endif