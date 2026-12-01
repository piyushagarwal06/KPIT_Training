#include <iostream>

#include "Book.hpp"

int main()
{
    Book algorithms(201, "Introduction to Algorithms", "Cormen", 5);
    Book networks(202, "Computer Networks", "Tanenbaum", 2);
    Book databases(203, "Database System Concepts", "Silberschatz", 0);

    std::cout << "Library stock" << std::endl;
    algorithms.display();
    networks.display();
    databases.display();

    std::cout << "Issue 3 copies of book 201 -> "
              << (algorithms.issueBook(3) ? "accepted" : "rejected") << std::endl;
    std::cout << "Issue 3 copies of book 202 -> "
              << (networks.issueBook(3) ? "accepted" : "rejected") << std::endl;
    std::cout << "Issue 1 copy of book 203 -> "
              << (databases.issueBook(1) ? "accepted" : "rejected") << std::endl;
    std::cout << "Issue 0 copies of book 202 -> "
              << (networks.issueBook(0) ? "accepted" : "rejected") << std::endl;
    std::cout << "Return 1 copy of book 201 -> "
              << (algorithms.returnBook(1) ? "accepted" : "rejected") << std::endl;
    std::cout << "Return 5 copies of book 201 -> "
              << (algorithms.returnBook(5) ? "accepted" : "rejected") << std::endl;

    std::cout << "Library stock after transactions" << std::endl;
    algorithms.display();
    networks.display();
    databases.display();

    std::cout << "Book 202 details: id " << networks.bookId()
              << " title " << networks.title()
              << " author " << networks.author() << std::endl;

    return 0;
}
