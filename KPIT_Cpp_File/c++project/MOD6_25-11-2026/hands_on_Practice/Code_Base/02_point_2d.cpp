#include <iostream>
#include <cmath>
#include <string>
using namespace std;

class Point{
private:
    double x;
    double y;

public:
    Point() : x(0), y(0){
    }

    Point(double a, double b) : x(a), y(b){
    }

    double distanceFromOrigin() const{
        return sqrt(x * x + y * y);
    }

    string quadrant() const{
        if(x == 0 && y == 0){
            return "origin";
        }
        if(x == 0){
            return "on y axis";
        }
        if(y == 0){
            return "on x axis";
        }
        if(x > 0 && y > 0){
            return "first quadrant";
        }
        if(x < 0 && y > 0){
            return "second quadrant";
        }
        if(x < 0 && y < 0){
            return "third quadrant";
        }
        return "fourth quadrant";
    }

    void display() const{
        cout<<"("<<x<<", "<<y<<")"<<endl;
    }
};

int main(){
    Point p1;
    Point p2(3, 4);
    Point p3(-2, 5);
    Point p4(-6, -1);
    Point p5(0, 7);

    p1.display();
    cout<<"distance = "<<p1.distanceFromOrigin()<<" -> "<<p1.quadrant()<<endl;
    cout<<endl;

    p2.display();
    cout<<"distance = "<<p2.distanceFromOrigin()<<" -> "<<p2.quadrant()<<endl;
    cout<<endl;

    p3.display();
    cout<<"distance = "<<p3.distanceFromOrigin()<<" -> "<<p3.quadrant()<<endl;
    cout<<endl;

    p4.display();
    cout<<"distance = "<<p4.distanceFromOrigin()<<" -> "<<p4.quadrant()<<endl;
    cout<<endl;

    p5.display();
    cout<<"distance = "<<p5.distanceFromOrigin()<<" -> "<<p5.quadrant()<<endl;
    return 0;
}
