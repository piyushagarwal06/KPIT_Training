#include "Shape.hpp"

#include <iostream>

void Shape::display() const
{
    std::cout << name() << " | area " << area()
              << " | perimeter " << perimeter() << std::endl;
}
