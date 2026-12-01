#ifndef POLYGON_HPP
#define POLYGON_HPP

#include "Shape.hpp"

class Polygon : public Shape
{
public:
    explicit Polygon(int sides);

    int sides() const;

private:
    int m_sides;
};

#endif
