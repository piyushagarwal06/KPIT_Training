#include <iostream>
using namespace std;

class Shape{
public:
    virtual double area() = 0;
    virtual double perimeter() = 0;
};

class Rectangle : public Shape{
private:
    double length;
    double breadth;

public:
    Rectangle(double l, double b) : length(l), breadth(b){
    }

    double area(){
        return length * breadth;
    }

    double perimeter(){
        return 2 * (length + breadth);
    }
};

int main(){
    Rectangle r(4, 3);
    Shape *s = &r;

    cout<<"rectangle 4 x 3"<<endl;
    cout<<"area = "<<s->area()<<endl;
    cout<<"perimeter = "<<s->perimeter()<<endl;
    return 0;
}
