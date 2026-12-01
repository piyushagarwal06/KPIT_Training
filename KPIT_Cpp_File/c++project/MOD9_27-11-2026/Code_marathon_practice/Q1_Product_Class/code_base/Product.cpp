#include "Product.hpp"

#include <iostream>

Product::Product(int productId, const std::string& productName, double price, int quantity)
    : m_productId(productId),
      m_productName(productName),
      m_price(price < MINIMUM_PRICE ? MINIMUM_PRICE : price),
      m_quantity(quantity < MINIMUM_QUANTITY ? MINIMUM_QUANTITY : quantity)
{
}

int Product::productId() const
{
    return m_productId;
}

std::string Product::productName() const
{
    return m_productName;
}

double Product::price() const
{
    return m_price;
}

int Product::quantity() const
{
    return m_quantity;
}

bool Product::setPrice(double price)
{
    if (price < MINIMUM_PRICE)
    {
        return false;
    }
    m_price = price;
    return true;
}

bool Product::setQuantity(int quantity)
{
    if (quantity < MINIMUM_QUANTITY)
    {
        return false;
    }
    m_quantity = quantity;
    return true;
}

double Product::calculateTotal() const
{
    return m_price * m_quantity;
}

void Product::display() const
{
    std::cout << "Product " << m_productId << " (" << m_productName << ")"
              << " | price " << m_price
              << " | quantity " << m_quantity
              << " | total " << calculateTotal() << std::endl;
}
