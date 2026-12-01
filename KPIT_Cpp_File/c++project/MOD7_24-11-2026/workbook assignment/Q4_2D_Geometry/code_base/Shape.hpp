#ifndef SHAPE_HPP
#define SHAPE_HPP

#include <string>

class Shape
{
public:
    Shape() = default;
    virtual ~Shape() = default;

    virtual std::string name() const = 0;
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void display() const;
};

#endif
