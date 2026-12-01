#include <iostream>
#include <string>
using namespace std;

class Vehicle{
protected:
    int speed;

public:
    Vehicle(int s) : speed(s){
    }

    void showSpeed(){
        cout<<"speed = "<<speed<<" kmph"<<endl;
    }
};

class Car : public Vehicle{
protected:
    string model;

public:
    Car(string m, int s) : Vehicle(s), model(m){
    }

    void showModel(){
        cout<<"model = "<<model<<endl;
    }
};

class SportsCar : public Car{
private:
    bool turbo;

public:
    SportsCar(string m, int s, bool t) : Car(m, s), turbo(t){
    }

    void show(){
        showModel();
        showSpeed();
        cout<<"turbo = "<<(turbo ? "yes" : "no")<<endl;
    }
};

int main(){
    SportsCar c("GT Line", 220, true);

    c.showModel();
    c.showSpeed();
    c.show();
    return 0;
}
