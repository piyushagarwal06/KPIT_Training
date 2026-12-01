#include <iostream>
using namespace std;

class Box{
public:
    float l;
    float b;
    float h;

    Box(){
        l = 0;
        b = 0;
        h = 0;
    }

    Box(float length, float breadth, float height){
        l = length;
        b = breadth;
        h = height;
    }

    Box(Box &bx){
        l = bx.l;
        b = bx.b;
        h = bx.h;
    }

    void display() const {
        cout<<"Length: "<<l<<", Breadth: "<<b<<", Height: "<<h<<endl;
    }

    float volume() const {
        return l * b * h;
    }
};

int main(){
    Box b1;
    cout<<"Default constructor:"<<endl;
    b1.display();
    cout<<endl;

    Box b2(5.0, 3.0, 2.0);
    cout<<"Parameterized constructor:"<<endl;
    b2.display();
    cout<<"Volume: "<<b2.volume()<<endl;
    cout<<endl;

    Box b3(b2);
    cout<<"Copy constructor:"<<endl;
    b3.display();
    cout<<"Volume: "<<b3.volume()<<endl;
    return 0;
}
