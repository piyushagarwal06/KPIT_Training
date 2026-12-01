#include <iomanip>
#include <iostream>

#include "Room.hpp"

int main()
{
    std::cout << std::fixed << std::setprecision(2);

    Room deluxe(301, "Deluxe", 4500.00);
    Room suite(302, "Suite", 8200.00);
    Room standard(303, "Standard", 2600.00);

    std::cout << "Room status" << std::endl;
    deluxe.display();
    suite.display();
    standard.display();

    std::cout << "Book room 301 for 3 days -> "
              << (deluxe.book(3) ? "confirmed" : "rejected") << std::endl;
    std::cout << "Book room 301 again for 2 days -> "
              << (deluxe.book(2) ? "confirmed" : "rejected") << std::endl;
    std::cout << "Book room 302 for 0 days -> "
              << (suite.book(0) ? "confirmed" : "rejected") << std::endl;
    std::cout << "Book room 302 for 5 days -> "
              << (suite.book(5) ? "confirmed" : "rejected") << std::endl;
    std::cout << "Tariff change of booked room 302 -> "
              << (suite.setTariffPerDay(9000.00) ? "accepted" : "rejected") << std::endl;
    std::cout << "Cancel room 302 -> "
              << (suite.cancel() ? "cancelled" : "rejected") << std::endl;
    std::cout << "Tariff change of free room 302 -> "
              << (suite.setTariffPerDay(9000.00) ? "accepted" : "rejected") << std::endl;

    std::cout << "Room status after operations" << std::endl;
    deluxe.display();
    suite.display();
    standard.display();

    std::cout << "Room 301 booked days: " << deluxe.bookedDays()
              << " | booked: " << (deluxe.isBooked() ? "yes" : "no") << std::endl;

    return 0;
}
