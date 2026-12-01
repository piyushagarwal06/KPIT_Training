#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "Accelerometer.hpp"
#include "Gyroscope.hpp"
#include "IMUSensor.hpp"
#include "Magnetometer.hpp"

int main()
{
    std::vector<std::unique_ptr<IMUSensor>> sensors;
    sensors.push_back(std::make_unique<Accelerometer>(0.10, -0.20, 9.75));
    sensors.push_back(std::make_unique<Gyroscope>(12.5, -4.0, 0.5));
    sensors.push_back(std::make_unique<Magnetometer>(22.0, 14.0, -38.0));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Motion sensor readings" << std::endl;

    for (const std::unique_ptr<IMUSensor>& sensor : sensors)
    {
        sensor->display();
    }

    sensors[0]->setX(0.30);
    sensors[0]->setY(0.40);
    sensors[0]->setZ(9.60);
    std::cout << "After updating accelerometer axes" << std::endl;
    sensors[0]->display();

    const Accelerometer* accelerometer = dynamic_cast<const Accelerometer*>(sensors[0].get());
    if (accelerometer != nullptr)
    {
        std::cout << "Free fall: " << (accelerometer->isFreeFall() ? "yes" : "no") << std::endl;
    }

    const Magnetometer* magnetometer = dynamic_cast<const Magnetometer*>(sensors[2].get());
    if (magnetometer != nullptr)
    {
        std::cout << "Heading: " << magnetometer->headingDegrees() << " degrees" << std::endl;
    }

    return 0;
}
