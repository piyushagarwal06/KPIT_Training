#include "robot_array.hpp"

#include <iostream>
#include <limits>
#include <optional>
#include <string>

void displayMenu()
{
    std::cout << "1. Add a robot\n"
              << "2. Find nearest robot\n"
              << "3. Find farthest robot\n"
              << "4. Count robots by quadrant\n"
              << "5. Search robot by ID\n"
              << "6. Search robot by coordinates\n"
              << "7. Move a robot\n"
              << "8. Display all robots\n"
              << "9. Display total Robot objects created\n"
              << "0. Exit\n"
              << "Enter choice: ";
}

bool readQuadrant(Quadrant& result)
{
    int choice;
    std::cout << "Select quadrant (1=Q1, 2=Q2, 3=Q3, 4=Q4): ";

    if (!(std::cin >> choice))
        return false;

    switch (choice)
    {
        case 1: result = Quadrant::Q1; return true;
        case 2: result = Quadrant::Q2; return true;
        case 3: result = Quadrant::Q3; return true;
        case 4: result = Quadrant::Q4; return true;
        default: return false;
    }
}

int main()
{
    std::optional<Robot> robotArray[N];
    int count = 0;
    int choice;

    do
    {
        displayMenu();

        if (!(std::cin >> choice))
        {
            std::cout << "Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        switch (choice)
        {
            case 1:
            {
                int id, x, y;
                std::string name;

                std::cout << "Enter Robot ID: ";
                std::cin >> id;

                std::cout << "Enter Robot name (one word): ";
                std::cin >> name;

                std::cout << "Enter x and y coordinates: ";
                std::cin >> x >> y;

                AddStatus status = addRobot(robotArray, count, id, name, x, y);
                displayAddStatus(status);

                if (status == AddStatus::Success)
                    std::cout << "Quadrant = "
                              << quadrantName(robotArray[count - 1]->quadrant())
                              << '\n';
                displayRobotCount();
                
                break;
            }

            case 2:
            {
                Robot* robot = findNearestRobot(robotArray, count);

                if (robot != nullptr)
                {
                    std::cout << "Nearest robot:\n";
                    displayRobot(*robot);
                }
                else
                    std::cout << "No robots available.\n";

                break;
            }

            case 3:
            {
                Robot* robot = findFarthestRobot(robotArray, count);

                if (robot != nullptr)
                {
                    std::cout << "Farthest robot:\n";
                    displayRobot(*robot);
                }
                else
                    std::cout << "No robots available.\n";

                break;
            }

            case 4:
            {
                Quadrant selectedQuadrant;

                if (!readQuadrant(selectedQuadrant))
                {
                    std::cout << "Invalid quadrant.\n";
                    break;
                }

                std::cout << "Number of robots in "
                          << quadrantName(selectedQuadrant) << " = "
                          << countRobotsByQuadrant(robotArray, count,
                                                   selectedQuadrant)
                          << '\n';
                break;
            }

            case 5:
            {
                int id;
                std::cout << "Enter Robot ID to search: ";
                std::cin >> id;

                Robot* robot = searchRobotById(robotArray, count, id);

                if (robot != nullptr)
                    displayRobot(*robot);
                else
                    std::cout << "Robot not found.\n";

                break;
            }

            case 6:
            {
                int x, y;
                std::cout << "Enter x and y coordinates to search: ";
                std::cin >> x >> y;

                Robot* robot = searchRobotByCoordinates(robotArray,
                                                         count, x, y);

                if (robot != nullptr)
                    displayRobot(*robot);
                else
                    std::cout << "No robot found at these coordinates.\n";

                break;
            }

            case 7:
            {
                int id, dx, dy;

                std::cout << "Enter Robot ID: ";
                std::cin >> id;

                std::cout << "Enter dx and dy: ";
                std::cin >> dx >> dy;

                MoveStatus status = moveRobot(robotArray, count, id, dx, dy);
                displayMoveStatus(status);

                if (status == MoveStatus::Success)
                {
                    Robot* robot = searchRobotById(robotArray, count, id);
                    std::cout << "New position: (" << robot->getX() << ", "
                              << robot->getY() << "), quadrant = "
                              << quadrantName(robot->quadrant()) << '\n';
                }
                break;
            }

            case 8:
                displayAllRobots(robotArray, count);
                break;

            case 9:
                displayRobotCount();
                break;

            case 0:
                std::cout << "Exiting Campus Robot Management System.\n";
                break;

            default:
                std::cout << "Invalid menu choice.\n";
        }

    } while (choice != 0);

    return 0;
}