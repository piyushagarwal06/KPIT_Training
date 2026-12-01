#include <iostream>
using namespace std;

class Speed{
private:
    double kmph;

public:
    Speed() : kmph(0){
    }

    Speed(double k) : kmph(k){
    }

    Speed operator+(const Speed &other) const{
        return Speed(kmph + other.kmph);
    }

    Speed operator-(const Speed &other) const{
        return Speed(kmph - other.kmph);
    }

    bool operator==(const Speed &other) const{
        return kmph == other.kmph;
    }

    bool operator>(const Speed &other) const{
        return kmph > other.kmph;
    }

    friend ostream& operator<<(ostream &out, const Speed &s);
};

ostream& operator<<(ostream &out, const Speed &s){
    out<<s.kmph<<" kmph";
    return out;
}

int main(){
    Speed s1(60);
    Speed s2(45);

    cout<<"s1 = "<<s1<<endl;
    cout<<"s2 = "<<s2<<endl;

    cout<<"s1 + s2 = "<<s1 + s2<<endl;
    cout<<"s1 - s2 = "<<s1 - s2<<endl;

    cout<<"s1 == s2 ? "<<(s1 == s2)<<endl;
    cout<<"s1 > s2 ? "<<(s1 > s2)<<endl;
    return 0;
}
