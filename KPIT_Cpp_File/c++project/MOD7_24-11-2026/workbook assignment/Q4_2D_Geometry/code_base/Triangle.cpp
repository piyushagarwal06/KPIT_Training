#include "Triangle.hpp"

#include <cmath>

Triangle::Triangle(double sideA, double sideB, double sideC)
    : Polygon(3), m_sideA(sideA), m_sideB(sideB), m_sideC(sideC)
{
}

std::string Triangle::name() const
{
    return "Triangle";
}

double Triangle::area() const
{
    const double semiPerimeter = perimeter() / 2.0;
    return std::sqrt(semiPerimeter * (semiPerimeter - m_sideA) * (semiPerimeter - m_sideB) * (semiPerimeter - m_sideC));
}

double Triangle::perimeter() const
{
    return m_sideA + m_sideB + m_sideC;
}
