#include <iomanip>
#include <iostream>

#include "CartItem.hpp"

int main()
{
    std::cout << std::fixed << std::setprecision(2);

    CartItem monitor(401, "Monitor", 12500.00, 2);
    CartItem mouse(402, "Mouse", 650.00, 5);
    CartItem cable(403, "HDMI Cable", 320.50, 4);

    std::cout << "Shopping cart" << std::endl;
    monitor.display();
    mouse.display();
    cable.display();

    std::cout << "Cart payable: "
              << monitor.calculateTotal() + mouse.calculateTotal() + cable.calculateTotal() << std::endl;

    std::cout << "Quantity update to 3 for item 401 -> "
              << (monitor.setQuantity(3) ? "accepted" : "rejected") << std::endl;
    std::cout << "Quantity update to -2 for item 401 -> "
              << (monitor.setQuantity(-2) ? "accepted" : "rejected") << std::endl;
    std::cout << "Unit price update to 599.00 for item 402 -> "
              << (mouse.setUnitPrice(599.00) ? "accepted" : "rejected") << std::endl;
    std::cout << "Unit price update to -10.00 for item 402 -> "
              << (mouse.setUnitPrice(-10.00) ? "accepted" : "rejected") << std::endl;

    std::cout << "Cart after updates" << std::endl;
    monitor.display();
    mouse.display();
    cable.display();

    std::cout << "Item 403 details: code " << cable.itemCode()
              << " name " << cable.itemName()
              << " unit price " << cable.unitPrice()
              << " quantity " << cable.quantity() << std::endl;

    return 0;
}
