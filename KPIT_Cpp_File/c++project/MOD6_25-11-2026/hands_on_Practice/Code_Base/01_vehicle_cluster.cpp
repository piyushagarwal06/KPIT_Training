#include <iostream>
#include <string>
using namespace std;

class Vehicle{
private:
    int speed;
    int rpm;
    double fuelLevel;
    string drivingMode;
    double engineTemperature;

public:
    Vehicle() : speed(0), rpm(0), fuelLevel(0), drivingMode("parked"), engineTemperature(30){
    }

    Vehicle(int s, int r, double f, string mode, double temp)
        : speed(s), rpm(r), fuelLevel(f), drivingMode(mode), engineTemperature(temp){
    }

    void display() const{
        cout<<"speed        : "<<speed<<" kmph"<<endl;
        cout<<"rpm          : "<<rpm<<endl;
        cout<<"fuel level   : "<<fuelLevel<<" %"<<endl;
        cout<<"driving mode : "<<drivingMode<<endl;
        cout<<"engine temp  : "<<engineTemperature<<" C"<<endl;
    }
};

int main(){
    Vehicle v1;
    Vehicle v2(60, 2100, 45.5, "eco", 88);
    Vehicle v3(110, 4200, 18, "sport", 102.5);

    v1.display();
    cout<<endl;

    v2.display();
    cout<<endl;

    v3.display();
    return 0;
}
