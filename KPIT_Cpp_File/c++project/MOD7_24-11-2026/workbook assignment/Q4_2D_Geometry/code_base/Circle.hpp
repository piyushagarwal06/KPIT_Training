#ifndef CIRCLE_HPP
#define CIRCLE_HPP

#include "Shape.hpp"

class Circle : public Shape
{
public:
    explicit Circle(double radius);

    std::string name() const override;
    double area() const override;
    double perimeter() const override;

private:
    static constexpr double PI = 3.14159265358979323846;
    double m_radius;
};

#endif
