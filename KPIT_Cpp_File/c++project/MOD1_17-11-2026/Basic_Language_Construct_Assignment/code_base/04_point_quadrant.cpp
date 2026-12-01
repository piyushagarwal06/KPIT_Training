#include <iostream>
using namespace std;

int main(){
    int x, y;
    cout<<"Enter coordinates (x and y): ";
    cin>>x>>y;

    if(x > 0 && y > 0){
        cout<<"Point("<<x<<", "<<y<<") lies in Quadrant 1"<<endl;
    } else if(x < 0 && y > 0){
        cout<<"Point("<<x<<", "<<y<<") lies in Quadrant 2"<<endl;
    } else if(x < 0 && y < 0){
        cout<<"Point("<<x<<", "<<y<<") lies in Quadrant 3"<<endl;
    } else if(x > 0 && y < 0){
        cout<<"Point("<<x<<", "<<y<<") lies in Quadrant 4"<<endl;
    } else if(x == 0 && y == 0){
        cout<<"Point is at Origin"<<endl;
    } else if(x == 0){
        cout<<"Point lies on Y axis"<<endl;
    } else {
        cout<<"Point lies on X axis"<<endl;
    }
    return 0;
}
