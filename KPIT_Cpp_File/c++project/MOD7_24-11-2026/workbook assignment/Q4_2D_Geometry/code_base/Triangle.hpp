#ifndef TRIANGLE_HPP
#define TRIANGLE_HPP

#include "Polygon.hpp"

class Triangle : public Polygon
{
public:
    Triangle(double sideA, double sideB, double sideC);

    std::string name() const override;
    double area() const override;
    double perimeter() const override;

private:
    double m_sideA;
    double m_sideB;
    double m_sideC;
};

#endif
