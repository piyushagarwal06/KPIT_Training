#include <iostream>
using namespace std;

class Complex{
public:
    float real;
    float imag;

    Complex(){
        real = 0;
        imag = 0;
    }

    Complex(float r, float i){
        real = r;
        imag = i;
    }

    Complex(Complex &c){
        real = c.real;
        imag = c.imag;
    }

    void display(){
        if(imag >= 0){
            cout<<real<<"+"<<imag<<"i"<<endl;
        } else {
            cout<<real<<imag<<"i"<<endl;
        }
    }
};

int main(){
    Complex c1;
    cout<<"Default constructor: ";
    c1.display();

    Complex c2(3.0, 4.0);
    cout<<"Parameterized constructor: ";
    c2.display();

    Complex c3(c2);
    cout<<"Copy constructor: ";
    c3.display();
    return 0;
}
