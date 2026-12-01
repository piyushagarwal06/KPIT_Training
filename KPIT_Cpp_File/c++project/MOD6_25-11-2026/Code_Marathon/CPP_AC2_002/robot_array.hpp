#ifndef ROBOT_ARRAY_HPP
#define ROBOT_ARRAY_HPP

#include "robot.hpp"
#include <optional>


constexpr int N = 5;

enum class AddStatus
{
    Success,
    ArrayFull,
    OnAxis,
    InvalidId,
    DuplicateId
};

enum class MoveStatus
{
    Success,
    NotFound,
    OnAxis
};


AddStatus addRobot(std::optional<Robot> robotArray[], int& count,int id, const std::string& name, int x, int y);


Robot* findNearestRobot(std::optional<Robot> robotArray[], int count);
Robot* findFarthestRobot(std::optional<Robot> robotArray[], int count);


int countRobotsByQuadrant(std::optional<Robot> robotArray[],
                          int count, Quadrant requestedQuadrant);


Robot* searchRobotById(std::optional<Robot> robotArray[],
                       int count, int id);


Robot* searchRobotByCoordinates(std::optional<Robot> robotArray[],
                                int count, int x, int y);


MoveStatus moveRobot(std::optional<Robot> robotArray[], int count, int id, int dx, int dy);

void displayAllRobots(std::optional<Robot> robotArray[], int count);
void displayRobot(const Robot& robot);
void displayRobotCount();
void displayAddStatus(AddStatus status);
void displayMoveStatus(MoveStatus status);

const char* quadrantName(Quadrant quadrant);

#endif