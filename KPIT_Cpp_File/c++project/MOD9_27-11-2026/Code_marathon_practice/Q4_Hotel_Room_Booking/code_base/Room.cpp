#include "Room.hpp"

#include <iostream>

Room::Room(int roomNumber, const std::string& roomType, double tariffPerDay)
    : m_roomNumber(roomNumber),
      m_roomType(roomType),
      m_tariffPerDay(tariffPerDay < MINIMUM_TARIFF ? MINIMUM_TARIFF : tariffPerDay),
      m_bookedDays(0),
      m_booked(false)
{
}

int Room::roomNumber() const
{
    return m_roomNumber;
}

std::string Room::roomType() const
{
    return m_roomType;
}

double Room::tariffPerDay() const
{
    return m_tariffPerDay;
}

int Room::bookedDays() const
{
    return m_bookedDays;
}

bool Room::isBooked() const
{
    return m_booked;
}

bool Room::setTariffPerDay(double tariffPerDay)
{
    if (tariffPerDay < MINIMUM_TARIFF || m_booked)
    {
        return false;
    }
    m_tariffPerDay = tariffPerDay;
    return true;
}

bool Room::book(int days)
{
    if (m_booked || days <= 0)
    {
        return false;
    }
    m_bookedDays = days;
    m_booked = true;
    return true;
}

bool Room::cancel()
{
    if (!m_booked)
    {
        return false;
    }
    m_bookedDays = 0;
    m_booked = false;
    return true;
}

double Room::calculateBill() const
{
    if (!m_booked)
    {
        return 0.0;
    }
    return m_tariffPerDay * m_bookedDays;
}

void Room::display() const
{
    std::cout << "Room " << m_roomNumber << " (" << m_roomType << ")"
              << " | tariff " << m_tariffPerDay << " per day"
              << " | status " << (m_booked ? "booked" : "free")
              << " | days " << m_bookedDays
              << " | bill " << calculateBill() << std::endl;
}
