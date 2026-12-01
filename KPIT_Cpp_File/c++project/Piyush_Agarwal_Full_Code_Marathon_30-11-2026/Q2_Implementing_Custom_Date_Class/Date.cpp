#include "Date.h"
#include <ctime>
#include <iomanip>
#include <sstream>
#include <stdexcept>

bool Date::isLeap(int y) {
    if (y % 400 == 0)
        return true;
    if (y % 100 == 0)
        return false;
    return y % 4 == 0;
}

int Date::daysInMonth(int m, int y) {
    if (m == 2)
        return isLeap(y) ? 29 : 28;
    if (m == 4 || m == 6 || m == 9 || m == 11)
        return 30;
    return 31;
}

void Date::validate(int d, int m, int y) {
    if (y < 1 || y > 9999)
        throw std::invalid_argument("invalid year");
    if (m < 1 || m > 12)
        throw std::invalid_argument("invalid month");
    if (d < 1 || d > daysInMonth(m, y))
        throw std::invalid_argument("invalid day");
}

Date::Date() : m_date(1), m_month(1), m_year(1970) {
}

Date::Date(int d, int m, int y) : m_date(d), m_month(m), m_year(y) {
    validate(m_date, m_month, m_year);
}

Date::Date(const std::string& s) {
    if (s.size() != 10 || s[4] != '-' || s[7] != '-')
        throw std::invalid_argument("invalid date format");
    for (int i = 0; i < 10; i++) {
        if (i == 4 || i == 7)
            continue;
        if (s[i] < '0' || s[i] > '9')
            throw std::invalid_argument("invalid date format");
    }
    m_year = (s[0] - '0') * 1000 + (s[1] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
    m_month = (s[5] - '0') * 10 + (s[6] - '0');
    m_date = (s[8] - '0') * 10 + (s[9] - '0');
    validate(m_date, m_month, m_year);
}

bool Date::isLeapYear() const {
    return isLeap(m_year);
}

int Date::daysElapsed() const {
    int total = 0;
    for (int m = 1; m < m_month; m++)
        total += daysInMonth(m, m_year);
    return total + m_date - 1;
}

std::string Date::toString() const {
    std::ostringstream out;
    out<<std::setfill('0')<<std::setw(2)<<m_date<<"/"<<std::setw(2)<<m_month<<"/"<<std::setw(4)<<m_year;
    return out.str();
}

Date Date::today() {
    std::time_t stamp = std::time(nullptr);
    std::tm* p = std::localtime(&stamp);
    return Date(p->tm_mday, p->tm_mon + 1, p->tm_year + 1900);
}

bool operator<(const Date& a, const Date& b) {
    if (a.m_year != b.m_year)
        return a.m_year < b.m_year;
    if (a.m_month != b.m_month)
        return a.m_month < b.m_month;
    return a.m_date < b.m_date;
}

std::ostream& operator<<(std::ostream& os, const Date& d) {
    os<<d.toString();
    return os;
}
