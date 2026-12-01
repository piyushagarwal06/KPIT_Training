#include <iostream>
using namespace std;

class Complex{
    int real, imag;
public:
    Complex(int r, int i){
        real = r;
        imag = i;
    }

    friend Complex operator+(Complex a, Complex b);

    void show(){
        cout<<real<<" + "<<imag<<"i"<<endl;
    }
};

Complex operator+(Complex a, Complex b){
    Complex temp(a.real + b.real, a.imag + b.imag);
    return temp;
}

int main(){
    Complex c1(2, 3);
    Complex c2(4, 1);

    Complex c3 = c1 + c2;

    c1.show();
    c2.show();
    c3.show();
    return 0;
}
