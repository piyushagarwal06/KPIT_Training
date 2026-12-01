#include "Circle.hpp"

Circle::Circle(double radius) : m_radius(radius)
{
}

std::string Circle::name() const
{
    return "Circle";
}

double Circle::area() const
{
    return PI * m_radius * m_radius;
}

double Circle::perimeter() const
{
    return 2.0 * PI * m_radius;
}
