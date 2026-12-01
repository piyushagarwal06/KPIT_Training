#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "Circle.hpp"
#include "Rectangle.hpp"
#include "Shape.hpp"
#include "Triangle.hpp"

int main()
{
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(7.0));
    shapes.push_back(std::make_unique<Triangle>(3.0, 4.0, 5.0));
    shapes.push_back(std::make_unique<Rectangle>(12.0, 5.0));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "2D geometry" << std::endl;

    double totalArea = 0.0;
    for (const std::unique_ptr<Shape>& shape : shapes)
    {
        shape->display();
        totalArea += shape->area();
    }
    std::cout << "Total area: " << totalArea << std::endl;

    const Polygon* polygon = dynamic_cast<const Polygon*>(shapes[2].get());
    if (polygon != nullptr)
    {
        std::cout << polygon->name() << " has " << polygon->sides() << " sides" << std::endl;
    }

    return 0;
}
