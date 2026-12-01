#include "VehicleTrip.h"
#include <iostream>



int main()
{
    try
    {
        std::cout << "\n TC01\n";
        VehicleTrip trip1(101, 300, 50, 200);
        trip1.displayInfo();

        std::cout << "\nTC02 \n";
        VehicleTrip trip2(102, 200);
        trip2.displayInfo();

        std::cout << "\n TC03 \n";
        VehicleTrip trip3;
        trip3.displayInfo();

        std::cout << "\n  TC04\n";
        VehicleTrip trip4(104, 100, 10, 0);
        trip4.displayInfo();

        std::cout << "\nTC05 \n";
        VehicleTrip trip5(105, 100, 0, 0);
        trip5.displayInfo();

        std::cout << "TC06" << std::endl;
    VehicleTrip trip6(106, 100, 10, 50);
    trip6.displayInfo();
    std::cout << "Profit: Rs. "<< trip6.computeProfit() << std::endl;

        std::cout << "\n  TC07 \n";
        VehicleTrip trip7(107, 0);
        trip7.displayInfo();

        std::cout << "\n TC08 \n";
        VehicleTrip trip8(108, 50, 0, 0);
        trip8.displayInfo();

        std::cout << "\n   TC09 \n";
        VehicleTrip lossTrip(109, 10, 0, 500);
        lossTrip.displayInfo();
    }
    catch (const std::exception& error)
    {
        std::cout << "Error: " << error.what() << '\n';
    }

    return 0;
}


