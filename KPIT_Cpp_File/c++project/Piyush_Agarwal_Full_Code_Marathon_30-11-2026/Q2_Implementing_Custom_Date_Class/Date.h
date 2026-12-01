#ifndef DATE_H
#define DATE_H
#include <iostream>
#include <string>

class Date {
public:
    Date();
    Date(int d, int m, int y);
    explicit Date(const std::string& s);
    bool isLeapYear() const;
    int daysElapsed() const;
    std::string toString() const;
    static Date today();
private:
    int m_date;
    int m_month;
    int m_year;
    static bool isLeap(int y);
    static int daysInMonth(int m, int y);
    static void validate(int d, int m, int y);
    friend bool operator<(const Date& a, const Date& b);
};

bool operator<(const Date& a, const Date& b);
std::ostream& operator<<(std::ostream& os, const Date& d);
#endif
