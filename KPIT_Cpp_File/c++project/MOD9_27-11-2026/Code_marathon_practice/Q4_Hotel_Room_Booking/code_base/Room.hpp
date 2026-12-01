#ifndef ROOM_HPP
#define ROOM_HPP

#include <string>

class Room
{
public:
    Room(int roomNumber, const std::string& roomType, double tariffPerDay);

    int roomNumber() const;
    std::string roomType() const;
    double tariffPerDay() const;
    int bookedDays() const;
    bool isBooked() const;

    bool setTariffPerDay(double tariffPerDay);
    bool book(int days);
    bool cancel();

    double calculateBill() const;
    void display() const;

private:
    static constexpr double MINIMUM_TARIFF = 0.0;
    int m_roomNumber;
    std::string m_roomType;
    double m_tariffPerDay;
    int m_bookedDays;
    bool m_booked;
};

#endif
