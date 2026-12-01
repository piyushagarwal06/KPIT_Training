#include <iostream>
using namespace std;

class Point{
    int x, y;
public:
    Point(int a, int b){
        x = a;
        y = b;
    }

    friend ostream& operator<<(ostream &out, Point p);
};

ostream& operator<<(ostream &out, Point p){
    out<<"("<<p.x<<", "<<p.y<<")";
    return out;
}

int main(){
    Point p1(2, 5);
    Point p2(7, 9);

    cout<<p1<<endl;
    cout<<p2<<endl;

    cout<<"p1 and p2 are "<<p1<<" and "<<p2<<endl;
    return 0;
}
