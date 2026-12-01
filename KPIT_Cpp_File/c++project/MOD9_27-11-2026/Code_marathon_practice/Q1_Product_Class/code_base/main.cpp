#include <iomanip>
#include <iostream>

#include "Product.hpp"

int main()
{
    std::cout << std::fixed << std::setprecision(2);

    Product laptop(101, "Laptop", 55000.00, 3);
    Product headset(102, "Headset", 2400.50, 12);
    Product keyboard(103, "Keyboard", 1450.00, 8);

    std::cout << "Product catalogue" << std::endl;
    laptop.display();
    headset.display();
    keyboard.display();

    std::cout << "Price update for product 102 -> "
              << (headset.setPrice(2150.00) ? "accepted" : "rejected") << std::endl;
    std::cout << "Price update to -500.00 for product 102 -> "
              << (headset.setPrice(-500.00) ? "accepted" : "rejected") << std::endl;
    std::cout << "Quantity update to 20 for product 103 -> "
              << (keyboard.setQuantity(20) ? "accepted" : "rejected") << std::endl;
    std::cout << "Quantity update to -4 for product 103 -> "
              << (keyboard.setQuantity(-4) ? "accepted" : "rejected") << std::endl;

    std::cout << "Catalogue after updates" << std::endl;
    laptop.display();
    headset.display();
    keyboard.display();

    std::cout << "Getters of product 101: id " << laptop.productId()
              << " name " << laptop.productName()
              << " price " << laptop.price()
              << " quantity " << laptop.quantity() << std::endl;

    return 0;
}
