#include "robot.hpp"

#include <cmath>
#include <stdexcept>


int Robot::robotCount = 0;

Robot::Robot()
    : id(0), x(0), y(0), name("")
{
    ++robotCount;
}

Robot::Robot(int id, const std::string& name, int x, int y)
    : id(id), x(x), y(y), name(name)
{
    ++robotCount;
}

int Robot::getId() const
{
    return id;
}

int Robot::getX() const
{
    return x;
}

int Robot::getY() const
{
    return y;
}

std::string Robot::getName() const
{
    return name;
}

double Robot::distanceFromOrigin() const
{
    return std::sqrt(static_cast<double>(x) * x + static_cast<double>(y) * y);
}

Quadrant Robot::quadrant() const
{
    if (x == 0 || y == 0)
    {
        throw std::logic_error("A robot on an axis has no valid quadrant.");
    }

    if (x > 0 && y > 0)
        return Quadrant::Q1;

    if (x < 0 && y > 0)
        return Quadrant::Q2;

    if (x < 0 && y < 0)
        return Quadrant::Q3;

    return Quadrant::Q4;
}

void Robot::moveBy(int dx, int dy)
{
    x += dx;
    y += dy;
}

int Robot::getRobotCount()
{
    return robotCount;
}



