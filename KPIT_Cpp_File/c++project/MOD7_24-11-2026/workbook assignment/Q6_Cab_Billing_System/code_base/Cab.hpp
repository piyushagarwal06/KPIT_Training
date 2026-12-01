#ifndef CAB_HPP
#define CAB_HPP

#include <string>

class Cab
{
public:
    Cab(double distance, double travelTime, double waitingTime);
    virtual ~Cab() = default;

    double distance() const;
    double travelTime() const;
    double waitingTime() const;

    virtual double fare() const = 0;
    virtual std::string cabType() const = 0;
    virtual void display() const;

private:
    double m_distance;
    double m_travelTime;
    double m_waitingTime;
};

#endif
