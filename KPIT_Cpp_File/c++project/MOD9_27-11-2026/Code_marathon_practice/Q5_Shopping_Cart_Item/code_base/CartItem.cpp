#include "CartItem.hpp"

#include <iostream>

CartItem::CartItem(int itemCode, const std::string& itemName, double unitPrice, int quantity)
    : m_itemCode(itemCode),
      m_itemName(itemName),
      m_unitPrice(unitPrice < MINIMUM_PRICE ? MINIMUM_PRICE : unitPrice),
      m_quantity(quantity < MINIMUM_QUANTITY ? MINIMUM_QUANTITY : quantity)
{
}

int CartItem::itemCode() const
{
    return m_itemCode;
}

std::string CartItem::itemName() const
{
    return m_itemName;
}

double CartItem::unitPrice() const
{
    return m_unitPrice;
}

int CartItem::quantity() const
{
    return m_quantity;
}

bool CartItem::setUnitPrice(double unitPrice)
{
    if (unitPrice < MINIMUM_PRICE)
    {
        return false;
    }
    m_unitPrice = unitPrice;
    return true;
}

bool CartItem::setQuantity(int quantity)
{
    if (quantity < MINIMUM_QUANTITY)
    {
        return false;
    }
    m_quantity = quantity;
    return true;
}

double CartItem::calculateSubTotal() const
{
    return m_unitPrice * m_quantity;
}

double CartItem::calculateGst() const
{
    return calculateSubTotal() * GST_RATE;
}

double CartItem::calculateTotal() const
{
    return calculateSubTotal() + calculateGst();
}

void CartItem::display() const
{
    std::cout << "Item " << m_itemCode << " (" << m_itemName << ")"
              << " | unit price " << m_unitPrice
              << " | quantity " << m_quantity
              << " | sub total " << calculateSubTotal()
              << " | gst " << calculateGst()
              << " | payable " << calculateTotal() << std::endl;
}
