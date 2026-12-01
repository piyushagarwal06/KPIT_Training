#include <iostream>
#include <cmath>
using namespace std;

class Shape{
public:
    virtual double area() = 0;
    virtual double perimeter() = 0;
};

class Polygon : public Shape{
private:
    int sides;
    double sideLength;

public:
    Polygon(int n, double s) : sides(n), sideLength(s){
    }

    double perimeter(){
        return sides * sideLength;
    }

    double area(){
        return (sides * sideLength * sideLength) / (4 * tan(3.14159 / sides));
    }
};

class Circle : public Shape{
private:
    double radius;

public:
    Circle(double r) : radius(r){
    }

    double area(){
        return 3.14159 * radius * radius;
    }

    double perimeter(){
        return 2 * 3.14159 * radius;
    }
};

int main(){
    Polygon p(5, 6);
    Circle c(7);

    Shape *shapes[2];
    shapes[0] = &p;
    shapes[1] = &c;

    cout<<"regular polygon with 5 sides of 6"<<endl;
    cout<<"area = "<<shapes[0]->area()<<endl;
    cout<<"perimeter = "<<shapes[0]->perimeter()<<endl;
    cout<<endl;

    cout<<"circle with radius 7"<<endl;
    cout<<"area = "<<shapes[1]->area()<<endl;
    cout<<"perimeter = "<<shapes[1]->perimeter()<<endl;
    return 0;
}
