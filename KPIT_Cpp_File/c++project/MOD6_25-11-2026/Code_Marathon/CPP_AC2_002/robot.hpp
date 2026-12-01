#ifndef ROBOT_HPP
#define ROBOT_HPP

#include <string>

enum class Quadrant
{
    Q1,
    Q2,
    Q3,
    Q4
};

class Robot
{
private:
    int id;
    int x;
    int y;
    std::string name;

    
    static int robotCount;

public:
   
    Robot();
    Robot(int id, const std::string& name, int x, int y);

    
    int getId() const;
    int getX() const;
    int getY() const;
    std::string getName() const;

    
    double distanceFromOrigin() const;
    Quadrant quadrant() const;
    void moveBy(int dx, int dy);

   
    static int getRobotCount();
};

#endif
