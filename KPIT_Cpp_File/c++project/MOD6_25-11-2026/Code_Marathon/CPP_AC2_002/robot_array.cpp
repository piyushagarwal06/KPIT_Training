#include "robot_array.hpp"

#include <cmath>
#include <iostream>

const char* quadrantName(Quadrant quadrant)
{
    switch (quadrant)
    {
        case Quadrant::Q1: return "Q1";
        case Quadrant::Q2: return "Q2";
        case Quadrant::Q3: return "Q3";
        case Quadrant::Q4: return "Q4";
    }
    return "Unknown";
}



void displayRobot(const Robot& robot)
{
    std::cout << "ID: " << robot.getId()
              << " | Name: " << robot.getName()
              << " | Coordinates: (" << robot.getX()
              << ", " << robot.getY() << ")"
              << " | Quadrant: " << quadrantName(robot.quadrant())
              << " | Distance: " << robot.distanceFromOrigin()
              << '\n';
}

void displayAllRobots(std::optional<Robot> robotArray[], int count)
{
    if (count == 0)
    {
        std::cout << "No robots have been added yet.\n";
        return;
    }

    std::cout << "\n----- ALL ROBOTS -----\n";

    for (int i = 0; i < count; ++i)
        displayRobot(robotArray[i].value());
}

void displayRobotCount()
{
    std::cout << "Total Robot objects created: "
              << Robot::getRobotCount() << '\n';
}

void displayAddStatus(AddStatus status)
{
    switch (status)
    {
        case AddStatus::Success:
            std::cout << "Robot stored successfully.\n"; break;
        case AddStatus::ArrayFull:
            std::cout << "Array full. Robot cannot be added.\n"; break;
        case AddStatus::OnAxis:
            std::cout << "Invalid position: coordinates cannot lie on an axis.\n"; break;
        case AddStatus::InvalidId:
            std::cout << "Robot ID must be positive.\n"; break;
        case AddStatus::DuplicateId:
            std::cout << "This Robot ID already exists.\n"; break;
    }
}

void displayMoveStatus(MoveStatus status)
{
    switch (status)
    {
        case MoveStatus::Success:
            std::cout << "Robot moved successfully.\n"; break;
        case MoveStatus::NotFound:
            std::cout << "Robot not found.\n"; break;
        case MoveStatus::OnAxis:
            std::cout << "Movement rejected: the new position lies on an axis.\n"; break;
    }
}

// ---------------- Core business functions (no cin/cout) ----------------

AddStatus addRobot(std::optional<Robot> robotArray[], int& count,
                   int id, const std::string& name, int x, int y)
{
    if (count >= N)
        return AddStatus::ArrayFull;

    if (x == 0 || y == 0)
        return AddStatus::OnAxis;

    if (id <= 0)
        return AddStatus::InvalidId;

    if (searchRobotById(robotArray, count, id) != nullptr)
        return AddStatus::DuplicateId;

    // emplace constructs a Robot only in this occupied slot.
    robotArray[count].emplace(id, name, x, y);
    ++count;

    return AddStatus::Success;
}

Robot* findNearestRobot(std::optional<Robot> robotArray[], int count)
{
    if (count == 0)
        return nullptr;

    int bestIndex = 0;
    double bestDistance = robotArray[0]->distanceFromOrigin();

    for (int i = 1; i < count; ++i)
    {
        double currentDistance = robotArray[i]->distanceFromOrigin();

        // Strict comparison preserves the first robot in case of a tie.
        if (currentDistance < bestDistance)
        {
            bestDistance = currentDistance;
            bestIndex = i;
        }
    }

    return &robotArray[bestIndex].value();
}

Robot* findFarthestRobot(std::optional<Robot> robotArray[], int count)
{
    if (count == 0)
        return nullptr;

    int bestIndex = 0;
    double bestDistance = robotArray[0]->distanceFromOrigin();

    for (int i = 1; i < count; ++i)
    {
        double currentDistance = robotArray[i]->distanceFromOrigin();

        if (currentDistance > bestDistance)
        {
            bestDistance = currentDistance;
            bestIndex = i;
        }
    }

    return &robotArray[bestIndex].value();
}

int countRobotsByQuadrant(std::optional<Robot> robotArray[],
                          int count, Quadrant requestedQuadrant)
{
    int quadrantCount = 0;

    for (int i = 0; i < count; ++i)
    {
        if (robotArray[i]->quadrant() == requestedQuadrant)
            ++quadrantCount;
    }

    return quadrantCount;
}

Robot* searchRobotById(std::optional<Robot> robotArray[],
                       int count, int id)
{
    for (int i = 0; i < count; ++i)
    {
        if (robotArray[i]->getId() == id)
            return &robotArray[i].value();
    }

    return nullptr;
}

Robot* searchRobotByCoordinates(std::optional<Robot> robotArray[],
                                int count, int x, int y)
{
    for (int i = 0; i < count; ++i)
    {
        if (robotArray[i]->getX() == x &&
            robotArray[i]->getY() == y)
        {
            return &robotArray[i].value();
        }
    }

    return nullptr;
}

MoveStatus moveRobot(std::optional<Robot> robotArray[], int count,
                     int id, int dx, int dy)
{
    Robot* robot = searchRobotById(robotArray, count, id);

    if (robot == nullptr)
        return MoveStatus::NotFound;

    const int newX = robot->getX() + dx;
    const int newY = robot->getY() + dy;

    if (newX == 0 || newY == 0)
        return MoveStatus::OnAxis;

    robot->moveBy(dx, dy);
    return MoveStatus::Success;
}