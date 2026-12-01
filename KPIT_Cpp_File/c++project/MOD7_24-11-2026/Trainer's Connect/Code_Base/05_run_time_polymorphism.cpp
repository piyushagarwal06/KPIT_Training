#include <iostream>
using namespace std;

class Shape{
public:
    virtual void draw(){
        cout<<"drawing a shape"<<endl;
    }
};

class Circle : public Shape{
public:
    void draw(){
        cout<<"drawing a circle"<<endl;
    }
};

class Square : public Shape{
public:
    void draw(){
        cout<<"drawing a square"<<endl;
    }
};

int main(){
    Shape s;
    Circle c;
    Square sq;

    Shape *ptr;

    ptr = &s;
    ptr->draw();

    ptr = &c;
    ptr->draw();

    ptr = &sq;
    ptr->draw();
    return 0;
}
