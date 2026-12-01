#include <iostream>
#include <string>
using namespace std;

class Weather{
public:
    string city;
    float temperature;
    float humidity;
    float pressure;

    Weather(){
        city = "Unknown";
        temperature = 0.0;
        humidity = 0.0;
        pressure = 0.0;
    }

    Weather(string c, float t, float h, float p){
        city = c;
        temperature = t;
        humidity = h;
        pressure = p;
    }

    void display() const {
        cout<<"City: "<<city<<endl;
        cout<<"Temperature: "<<temperature<<" C"<<endl;
        cout<<"Humidity: "<<humidity<<" %"<<endl;
        cout<<"Pressure: "<<pressure<<" hPa"<<endl;
    }
};

int main(){
    Weather w1;
    cout<<"Default constructor:"<<endl;
    w1.display();
    cout<<endl;

    Weather w2("Pune", 32.5, 68.0, 1013.0);
    cout<<"Parameterized constructor:"<<endl;
    w2.display();
    return 0;
}
