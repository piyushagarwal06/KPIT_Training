#include "Rectangle.hpp"

Rectangle::Rectangle(double length, double breadth)
    : Polygon(4), m_length(length), m_breadth(breadth)
{
}

std::string Rectangle::name() const
{
    return "Rectangle";
}

double Rectangle::area() const
{
    return m_length * m_breadth;
}

double Rectangle::perimeter() const
{
    return 2.0 * (m_length + m_breadth);
}
