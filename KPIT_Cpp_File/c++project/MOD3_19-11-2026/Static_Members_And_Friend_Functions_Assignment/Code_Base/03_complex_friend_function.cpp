#include <iostream>
using namespace std;

class Complex{
private:
    float real;
    float imag;

public:
    Complex(){
        real = 0;
        imag = 0;
    }

    Complex(float r, float i){
        real = r;
        imag = i;
    }

    void display() const {
        if(imag >= 0){
            cout<<real<<"+"<<imag<<"i"<<endl;
        } else {
            cout<<real<<imag<<"i"<<endl;
        }
    }

    friend Complex addComplex(Complex c1, Complex c2);
};

Complex addComplex(Complex c1, Complex c2){
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

int main(){
    Complex c1(3.0, 4.0);
    Complex c2(1.0, -2.0);

    cout<<"c1 = ";
    c1.display();
    cout<<"c2 = ";
    c2.display();

    Complex c3 = addComplex(c1, c2);
    cout<<"c1 + c2 = ";
    c3.display();
    return 0;
}
