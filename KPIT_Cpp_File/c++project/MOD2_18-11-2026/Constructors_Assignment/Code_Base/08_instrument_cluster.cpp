#include <iostream>
using namespace std;

class InstrumentCluster{
public:
    float speed;
    float rpm;
    float fuelLevel;

    InstrumentCluster(){
        speed = 0;
        rpm = 0;
        fuelLevel = 0;
    }

    InstrumentCluster(float s, float r, float f){
        speed = s;
        rpm = r;
        fuelLevel = f;
    }

    InstrumentCluster(InstrumentCluster &ic){
        speed = ic.speed;
        rpm = ic.rpm;
        fuelLevel = ic.fuelLevel;
    }

    void display() const {
        cout<<"Speed: "<<speed<<" km/h"<<endl;
        cout<<"RPM: "<<rpm<<endl;
        cout<<"Fuel Level: "<<fuelLevel<<" %"<<endl;
    }

    void update(float s, float r, float f){
        speed = s;
        rpm = r;
        fuelLevel = f;
    }
};

int main(){
    InstrumentCluster ic1;
    cout<<"Default constructor:"<<endl;
    ic1.display();
    cout<<endl;

    InstrumentCluster ic2(80.0, 2500.0, 60.0);
    cout<<"Parameterized constructor:"<<endl;
    ic2.display();
    cout<<endl;

    InstrumentCluster ic3(ic2);
    cout<<"Copy constructor:"<<endl;
    ic3.display();
    cout<<endl;

    ic2.update(100.0, 3200.0, 45.0);
    cout<<"After update:"<<endl;
    ic2.display();
    return 0;
}
