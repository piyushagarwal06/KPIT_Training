#include <iostream>
#include <cmath>
#include <string>
using namespace std;

class Triangle{
private:
    double side1;
    double side2;
    double side3;

public:
    Triangle() : side1(3), side2(4), side3(5){
    }

    Triangle(double a, double b, double c) : side1(a), side2(b), side3(c){
    }

    bool canFormTriangle() const{
        return (side1 + side2 > side3) &&
               (side2 + side3 > side1) &&
               (side1 + side3 > side2);
    }

    double perimeter() const{
        return side1 + side2 + side3;
    }

    double area() const{
        double s = perimeter() / 2;
        return sqrt(s * (s - side1) * (s - side2) * (s - side3));
    }

    string type() const{
        if(!canFormTriangle()){
            return "not a triangle";
        }
        if(side1 == side2 && side2 == side3){
            return "equilateral";
        }
        if(side1 == side2 || side2 == side3 || side1 == side3){
            return "isosceles";
        }
        return "scalene";
    }

    void display() const{
        cout<<"sides = "<<side1<<", "<<side2<<", "<<side3<<endl;
        if(canFormTriangle()){
            cout<<"perimeter = "<<perimeter()<<endl;
            cout<<"area = "<<area()<<endl;
        } else {
            cout<<"perimeter = "<<perimeter()<<endl;
            cout<<"area = not possible"<<endl;
        }
        cout<<"type = "<<type()<<endl;
    }
};

int main(){
    Triangle t1;
    Triangle t2(5, 5, 5);
    Triangle t3(6, 6, 8);
    Triangle t4(2, 3, 10);

    t1.display();
    cout<<endl;

    t2.display();
    cout<<endl;

    t3.display();
    cout<<endl;

    t4.display();
    return 0;
}
