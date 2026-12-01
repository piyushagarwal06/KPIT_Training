#include <iostream>
#include <string>
using namespace std;

// Composition:Engine is part of Car,it cannot exist without Car
class Engine{
public:
    int horsepower;
    string type;

    Engine(int hp, string t){
        horsepower = hp;
        type = t;
    }

    void display() const {
        cout<<"Engine Type: "<<type<<endl;
        cout<<"Horsepower: "<<horsepower<<endl;
    }
};

class Car{
private:
    string brand;
    Engine engine;

public:
    Car(string b, int hp, string t) : engine(hp, t){
        brand = b;
    }

    void display() const {
        cout<<"Car Brand: "<<brand<<endl;
        engine.display();
    }
};

int main(){
    Car c1("Toyota", 150, "Petrol");
    c1.display();
    cout<<endl;

    Car c2("Tesla", 300, "Electric");
    c2.display();
    return 0;
}
