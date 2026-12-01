#include <iostream>
using namespace std;

class Complex{
private:
    double real;
    double imaginary;

public:
    Complex() : real(0), imaginary(0){
    }

    Complex(double r, double i) : real(r), imaginary(i){
    }

    Complex(const Complex &other) : real(other.real), imaginary(other.imaginary){
    }

    void display() const{
        if(imaginary < 0){
            cout<<real<<" - "<<-imaginary<<"i"<<endl;
        } else {
            cout<<real<<" + "<<imaginary<<"i"<<endl;
        }
    }

    Complex add(const Complex &other) const{
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    Complex subtract(const Complex &other) const{
        return Complex(real - other.real, imaginary - other.imaginary);
    }

    Complex multiply(const Complex &other) const{
        double r = real * other.real - imaginary * other.imaginary;
        double i = real * other.imaginary + imaginary * other.real;
        return Complex(r, i);
    }
};

int main(){
    Complex c1(3, 4);
    Complex c2(1, -2);
    Complex c3;

    cout<<"c1 = ";
    c1.display();
    cout<<"c2 = ";
    c2.display();

    c3 = c1.add(c2);
    cout<<"sum = ";
    c3.display();

    c3 = c1.subtract(c2);
    cout<<"difference = ";
    c3.display();

    c3 = c1.multiply(c2);
    cout<<"product = ";
    c3.display();

    Complex c4 = c1;
    cout<<"copy of c1 = ";
    c4.display();
    return 0;
}
