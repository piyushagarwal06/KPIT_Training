#include <iostream>
#include <cmath>
using namespace std;

class Point{
public:
    float x;
    float y;

    Point(){
        x = 0;
        y = 0;
    }

    Point(float a, float b){
        x = a;
        y = b;
    }

    Point(Point &p){
        x = p.x;
        y = p.y;
    }

    void display() const {
        cout<<"Point: ("<<x<<", "<<y<<")"<<endl;
    }

    float distanceFromOrigin() const {
        return sqrt(x * x + y * y);
    }

    void checkQuadrant() const {
        if(x > 0 && y > 0){
            cout<<"Quadrant: 1"<<endl;
        } else if(x < 0 && y > 0){
            cout<<"Quadrant: 2"<<endl;
        } else if(x < 0 && y < 0){
            cout<<"Quadrant: 3"<<endl;
        } else if(x > 0 && y < 0){
            cout<<"Quadrant: 4"<<endl;
        } else {
            cout<<"Point is on axis or origin"<<endl;
        }
    }
};

int main(){
    Point p1;
    cout<<"Default constructor:"<<endl;
    p1.display();
    cout<<endl;

    Point p2(3.0, 4.0);
    cout<<"Parameterized constructor:"<<endl;
    p2.display();
    cout<<"Distance from origin: "<<p2.distanceFromOrigin()<<endl;
    p2.checkQuadrant();
    cout<<endl;

    Point p3(p2);
    cout<<"Copy constructor:"<<endl;
    p3.display();
    return 0;
}
