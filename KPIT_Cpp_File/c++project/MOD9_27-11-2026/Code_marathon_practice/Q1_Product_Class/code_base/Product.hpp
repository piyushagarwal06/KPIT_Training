#ifndef PRODUCT_HPP
#define PRODUCT_HPP

#include <string>

class Product
{
public:
    Product(int productId, const std::string& productName, double price, int quantity);

    int productId() const;
    std::string productName() const;
    double price() const;
    int quantity() const;

    bool setPrice(double price);
    bool setQuantity(int quantity);

    double calculateTotal() const;
    void display() const;

private:
    static constexpr double MINIMUM_PRICE = 0.0;
    static constexpr int MINIMUM_QUANTITY = 0;
    int m_productId;
    std::string m_productName;
    double m_price;
    int m_quantity;
};

#endif
