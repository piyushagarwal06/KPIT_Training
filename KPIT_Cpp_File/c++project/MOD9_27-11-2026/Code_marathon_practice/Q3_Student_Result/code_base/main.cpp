#include <iomanip>
#include <iostream>

#include "Student.hpp"

int main()
{
    std::cout << std::fixed << std::setprecision(2);

    Student anita(1, "Anita Rao", 88.0, 91.0, 79.0);
    Student vikram(2, "Vikram Shah", 64.0, 58.5, 71.0);
    Student meera(3, "Meera Nair", 35.0, 42.0, 28.0);

    std::cout << "Result sheet" << std::endl;
    anita.display();
    vikram.display();
    meera.display();

    std::cout << "Mark update to 95.00 for roll 2 subject 2 -> "
              << (vikram.setMark(2, 95.0) ? "accepted" : "rejected") << std::endl;
    std::cout << "Mark update to 120.00 for roll 2 subject 1 -> "
              << (vikram.setMark(1, 120.0) ? "accepted" : "rejected") << std::endl;
    std::cout << "Mark update for subject 7 -> "
              << (meera.setMark(7, 50.0) ? "accepted" : "rejected") << std::endl;
    std::cout << "Mark update to 55.00 for roll 3 subject 3 -> "
              << (meera.setMark(2, 55.0) ? "accepted" : "rejected") << std::endl;

    std::cout << "Result sheet after updates" << std::endl;
    anita.display();
    vikram.display();
    meera.display();

    std::cout << "Roll 1 subject 1 mark: " << anita.mark(0) << std::endl;

    return 0;
}
