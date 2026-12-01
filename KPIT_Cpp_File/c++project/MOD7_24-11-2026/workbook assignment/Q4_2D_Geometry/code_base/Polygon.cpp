#include "Polygon.hpp"

Polygon::Polygon(int sides) : m_sides(sides)
{
}

int Polygon::sides() const
{
    return m_sides;
}
