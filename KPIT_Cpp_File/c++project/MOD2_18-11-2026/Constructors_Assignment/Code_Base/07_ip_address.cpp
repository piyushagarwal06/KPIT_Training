#include <iostream>
using namespace std;

class IPAddress{
public:
    unsigned int ip;

    IPAddress(){
        ip = 0;
    }

    IPAddress(unsigned int a, unsigned int b, unsigned int c, unsigned int d){
        ip = (a << 24) | (b << 16) | (c << 8) | d;
    }

    void display() const {
        unsigned int a = (ip >> 24) & 0xFF;
        unsigned int b = (ip >> 16) & 0xFF;
        unsigned int c = (ip >> 8) & 0xFF;
        unsigned int d = ip & 0xFF;
        cout<<"IP Address: "<<a<<"."<<b<<"."<<c<<"."<<d<<endl;
    }
};

int main(){
    IPAddress ip1;
    cout<<"Default constructor:"<<endl;
    ip1.display();

    IPAddress ip2(192, 168, 1, 10);
    cout<<"Parameterized constructor:"<<endl;
    ip2.display();
    return 0;
}
