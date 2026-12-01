#ifndef CARTITEM_HPP
#define CARTITEM_HPP

#include <string>

class CartItem
{
public:
    CartItem(int itemCode, const std::string& itemName, double unitPrice, int quantity);

    int itemCode() const;
    std::string itemName() const;
    double unitPrice() const;
    int quantity() const;

    bool setUnitPrice(double unitPrice);
    bool setQuantity(int quantity);

    double calculateSubTotal() const;
    double calculateGst() const;
    double calculateTotal() const;
    void display() const;

private:
    static constexpr double MINIMUM_PRICE = 0.0;
    static constexpr int MINIMUM_QUANTITY = 0;
    static constexpr double GST_RATE = 0.18;
    int m_itemCode;
    std::string m_itemName;
    double m_unitPrice;
    int m_quantity;
};

#endif
