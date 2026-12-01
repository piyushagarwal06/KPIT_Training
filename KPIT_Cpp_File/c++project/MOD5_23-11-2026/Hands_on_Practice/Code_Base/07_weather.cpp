#include <iostream>
#include <string>
using namespace std;

class Weather{
private:
    double temperature;
    double humidity;
    double pressure;
    string cityCode;
    string cityName;

public:
    Weather() : temperature(0), humidity(0), pressure(0), cityCode("NA"), cityName("unknown"){
    }

    Weather(double t, double h, double p, string code, string name)
        : temperature(t), humidity(h), pressure(p), cityCode(code), cityName(name){
    }

    void display() const{
        cout<<"city        : "<<cityName<<" ("<<cityCode<<")"<<endl;
        cout<<"temperature : "<<temperature<<" C"<<endl;
        cout<<"humidity    : "<<humidity<<" %"<<endl;
        cout<<"pressure    : "<<pressure<<" hPa"<<endl;
    }
};

int main(){
    Weather w1;
    Weather w2(31.5, 68, 1008, "DEL", "Delhi");
    Weather w3(27.2, 82, 1012, "MUM", "Mumbai");

    w1.display();
    cout<<endl;

    w2.display();
    cout<<endl;

    w3.display();
    return 0;
}
