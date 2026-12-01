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

    Complex operator+(const Complex &other) const{
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    Complex operator-(const Complex &other) const{
        return Complex(real - other.real, imaginary - other.imaginary);
    }

    Complex operator*(const Complex &other) const{
        double r = real * other.real - imaginary * other.imaginary;
        double i = real * other.imaginary + imaginary * other.real;
        return Complex(r, i);
    }

    bool operator==(const Complex &other) const{
        return real == other.real && imaginary == other.imaginary;
    }

    friend ostream& operator<<(ostream &out, const Complex &c);
    friend istream& operator>>(istream &in, Complex &c);
};

ostream& operator<<(ostream &out, const Complex &c){
    if(c.imaginary < 0){
        out<<c.real<<" - "<<-c.imaginary<<"i";
    } else {
        out<<c.real<<" + "<<c.imaginary<<"i";
    }
    return out;
}

istream& operator>>(istream &in, Complex &c){
    in>>c.real>>c.imaginary;
    return in;
}

int main(){
    Complex c1(3, 4);
    Complex c2(1, -2);

    cout<<"c1 = "<<c1<<endl;
    cout<<"c2 = "<<c2<<endl;

    cout<<"c1 + c2 = "<<c1 + c2<<endl;
    cout<<"c1 - c2 = "<<c1 - c2<<endl;
    cout<<"c1 * c2 = "<<c1 * c2<<endl;

    cout<<"c1 == c2 ? "<<(c1 == c2)<<endl;
    cout<<"c1 == c1 ? "<<(c1 == c1)<<endl;

    Complex c3;
    cout<<"enter real and imaginary part :"<<endl;
    cin>>c3;
    cout<<"you entered "<<c3<<endl;
    return 0;
}
