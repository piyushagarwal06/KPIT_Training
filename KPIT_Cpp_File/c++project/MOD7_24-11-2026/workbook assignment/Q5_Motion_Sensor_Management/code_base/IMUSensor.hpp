#ifndef IMUSENSOR_HPP
#define IMUSENSOR_HPP

#include <string>

class IMUSensor
{
public:
    IMUSensor(double x, double y, double z);
    virtual ~IMUSensor() = default;

    virtual std::string sensorName() const = 0;
    virtual std::string unit() const = 0;

    virtual double x() const;
    virtual void setX(double x);
    virtual double y() const;
    virtual void setY(double y);
    virtual double z() const;
    virtual void setZ(double z);

    virtual double magnitude() const;
    double roll() const;
    double pitch() const;
    double yaw() const;
    virtual void display() const;

protected:
    static constexpr double RADIANS_TO_DEGREES = 57.29577951308232;

private:
    double m_x;
    double m_y;
    double m_z;
};

#endif
