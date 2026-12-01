#include "vehicle.h"
#include "vehicle_array.h"
#include <iostream>
#include <stdexcept>

int main() {
    try {
        std::cout<<"TC01"<<std::endl;
        int n = 4;
        VehicleInfo* records = new VehicleInfo[n];
        records[0].update(0.0, Neutral, true);
        records[1].update(0.0, Forward, false);
        records[2].update(40.0, Forward, false);
        records[3].update(5.0, Reverse, false);
        for (int i = 0; i < n; ++i) {
            records[i].display();
        }
        std::cout<<std::endl;

        std::cout<<"TC02"<<std::endl;
        VehicleInfo singleRecord(40.0, Forward, false);
        singleRecord.display();
        std::cout<<std::endl;

        std::cout<<"TC03"<<std::endl;
        VehicleInfo defaultVehicle;
        defaultVehicle.display();
        defaultVehicle.update(5.0, Reverse, false);
        defaultVehicle.display();
        std::cout<<std::endl;

        std::cout<<"TC04"<<std::endl;
        double invalidSpeeds[] = {10.0, 10.0, -5.0, 350.0};
        Gear invalidGears[] = {Forward, Neutral, Forward, Forward};
        bool invalidBrakes[] = {true, false, false, false};
        for (int i = 0; i < 4; ++i) {
            try {
                VehicleInfo invalidVehicle(invalidSpeeds[i], invalidGears[i], invalidBrakes[i]);
            } catch (const std::invalid_argument& e) {
                std::cout<<"Caught expected exception: "<<e.what()<<std::endl;
            }
        }
        std::cout<<std::endl;

        g_records = records;
        g_recordCount = n;

        std::cout<<"TC05"<<std::endl;
        std::cout<<"Average = "<<averageSpeed()<<" km/h."<<std::endl;
        std::cout<<std::endl;

        std::cout<<"TC06"<<std::endl;
        std::cout<<"Neutral = "<<countByGear(Gear::Neutral)<<"; Forward = "<<countByGear(Gear::Forward)<<"; Reverse = "<<countByGear(Gear::Reverse)<<"."<<std::endl;
        std::cout<<std::endl;

        std::cout<<"TC07"<<std::endl;
        std::cout<<"countBrakeOff() = "<<countBrakeOff()<<std::endl;
        std::cout<<std::endl;

        delete[] records;
        g_records = nullptr;
        g_recordCount = 0;
    } catch (const std::exception& e) {
        std::cerr<<"Unexpected exception: "<<e.what()<<std::endl;
        return 1;
    }
    return 0;
}
