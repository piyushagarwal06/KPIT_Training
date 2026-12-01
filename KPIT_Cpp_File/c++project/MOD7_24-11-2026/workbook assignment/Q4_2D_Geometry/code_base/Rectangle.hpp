#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

#include "Polygon.hpp"

class Rectangle : public Polygon
{
public:
    Rectangle(double length, double breadth);

    std::string name() const override;
    double area() const override;
    double perimeter() const override;

private:
    double m_length;
    double m_breadth;
};

#endif
