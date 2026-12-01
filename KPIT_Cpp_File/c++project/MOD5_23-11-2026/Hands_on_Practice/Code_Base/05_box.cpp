#include <iostream>
using namespace std;

class Box{
private:
    double length;
    double breadth;
    double height;

public:
    Box() : length(1), breadth(1), height(1){
    }

    Box(double l, double b, double h) : length(l), breadth(b), height(h){
    }

    Box(const Box &other) : length(other.length), breadth(other.breadth), height(other.height){
    }

    double volume() const{
        return length * breadth * height;
    }

    double surfaceArea() const{
        return 2 * (length * breadth + breadth * height + length * height);
    }

    void display() const{
        cout<<"length = "<<length<<", breadth = "<<breadth<<", height = "<<height<<endl;
    }
};

int main(){
    Box b1;
    Box b2(2, 3, 4);
    Box b3 = b2;

    b1.display();
    cout<<"volume = "<<b1.volume()<<" surface area = "<<b1.surfaceArea()<<endl;
    cout<<endl;

    b2.display();
    cout<<"volume = "<<b2.volume()<<" surface area = "<<b2.surfaceArea()<<endl;
    cout<<endl;

    cout<<"copy of b2"<<endl;
    b3.display();
    cout<<"volume = "<<b3.volume()<<" surface area = "<<b3.surfaceArea()<<endl;
    return 0;
}
