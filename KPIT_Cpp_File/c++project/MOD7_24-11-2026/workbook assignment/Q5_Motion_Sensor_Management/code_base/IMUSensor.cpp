#include "IMUSensor.hpp"

#include <cmath>
#include <iostream>

IMUSensor::IMUSensor(double x, double y, double z)
    : m_x(x), m_y(y), m_z(z)
{
}

double IMUSensor::x() const
{
    return m_x;
}

void IMUSensor::setX(double x)
{
    m_x = x;
}

double IMUSensor::y() const
{
    return m_y;
}

void IMUSensor::setY(double y)
{
    m_y = y;
}

double IMUSensor::z() const
{
    return m_z;
}

void IMUSensor::setZ(double z)
{
    m_z = z;
}

double IMUSensor::magnitude() const
{
    return std::sqrt(m_x * m_x + m_y * m_y + m_z * m_z);
}

double IMUSensor::roll() const
{
    return std::atan2(m_y, std::sqrt(m_x * m_x + m_z * m_z)) * RADIANS_TO_DEGREES;
}

double IMUSensor::pitch() const
{
    return std::atan2(-m_x, std::sqrt(m_y * m_y + m_z * m_z)) * RADIANS_TO_DEGREES;
}

double IMUSensor::yaw() const
{
    return std::atan2(m_x, m_y) * RADIANS_TO_DEGREES;
}

void IMUSensor::display() const
{
    std::cout << sensorName() << " [" << unit() << "]"
              << " | x " << m_x << " y " << m_y << " z " << m_z
              << " | magnitude " << magnitude()
              << " | roll " << roll()
              << " pitch " << pitch()
              << " yaw " << yaw() << std::endl;
}
