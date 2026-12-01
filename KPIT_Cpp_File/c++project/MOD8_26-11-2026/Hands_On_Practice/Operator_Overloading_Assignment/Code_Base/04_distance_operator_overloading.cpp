#include <iostream>
using namespace std;

class Distance{
private:
    int feet;
    int inches;

public:
    Distance() : feet(0), inches(0){
    }

    Distance(int f, int i) : feet(f), inches(i){
    }

    Distance operator+(const Distance &other) const{
        int totalFeet = feet + other.feet;
        int totalInches = inches + other.inches;
        totalFeet = totalFeet + totalInches / 12;
        totalInches = totalInches % 12;
        return Distance(totalFeet, totalInches);
    }

    bool operator==(const Distance &other) const{
        return feet == other.feet && inches == other.inches;
    }

    bool operator<(const Distance &other) const{
        return (feet * 12 + inches) < (other.feet * 12 + other.inches);
    }

    friend ostream& operator<<(ostream &out, const Distance &d);
};

ostream& operator<<(ostream &out, const Distance &d){
    out<<d.feet<<" feet "<<d.inches<<" inches";
    return out;
}

int main(){
    Distance d1(5, 10);
    Distance d2(2, 6);
    Distance d3;

    cout<<"d1 = "<<d1<<endl;
    cout<<"d2 = "<<d2<<endl;

    d3 = d1 + d2;
    cout<<"d1 + d2 = "<<d3<<endl;

    cout<<"d1 == d2 ? "<<(d1 == d2)<<endl;
    cout<<"d2 == d2 ? "<<(d2 == d2)<<endl;
    cout<<"d2 < d1 ? "<<(d2 < d1)<<endl;
    return 0;
}
