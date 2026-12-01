#include <iostream>
using namespace std;

class MyTime{
private:
    int hours;
    int minutes;
    int seconds;

public:
    MyTime();
    MyTime(int h, int m, int s);

    MyTime operator+(const MyTime &other) const;
    MyTime operator+(int extraSeconds) const;
    MyTime operator++();
    MyTime operator++(int);
    bool operator==(const MyTime &other) const;

    friend ostream& operator<<(ostream &out, const MyTime &t);
    friend istream& operator>>(istream &in, MyTime &t);
};

MyTime::MyTime() : hours(0), minutes(0), seconds(0){
}

MyTime::MyTime(int h, int m, int s) : hours(h), minutes(m), seconds(s){
}

MyTime MyTime::operator+(const MyTime &other) const{
    return MyTime(hours + other.hours, minutes + other.minutes, seconds + other.seconds);
}

MyTime MyTime::operator+(int extraSeconds) const{
    return MyTime(hours, minutes, seconds + extraSeconds);
}

MyTime MyTime::operator++(){
    seconds = seconds + 1;
    return *this;
}

MyTime MyTime::operator++(int){
    MyTime copy = *this;
    seconds = seconds + 1;
    return copy;
}

bool MyTime::operator==(const MyTime &other) const{
    return hours == other.hours && minutes == other.minutes && seconds == other.seconds;
}

ostream& operator<<(ostream &out, const MyTime &t){
    out<<t.hours<<":"<<t.minutes<<":"<<t.seconds;
    return out;
}

istream& operator>>(istream &in, MyTime &t){
    in>>t.hours>>t.minutes>>t.seconds;
    return in;
}

int main(){
    MyTime t1(6, 15, 20);
    MyTime t2(0, 2, 5);

    cout<<"t1 = "<<t1<<endl;
    cout<<"t2 = "<<t2<<endl;

    cout<<"t1 + t2 = "<<t1 + t2<<endl;
    cout<<"t1 + 10 = "<<t1 + 10<<endl;

    cout<<"++t1 = "<<++t1<<endl;
    cout<<"t1++ = "<<t1++<<endl;
    cout<<"t1 now = "<<t1<<endl;

    cout<<"t1 == t2 ? "<<(t1 == t2)<<endl;

    MyTime t3;
    cout<<"enter hours minutes seconds :"<<endl;
    cin>>t3;
    cout<<"you entered "<<t3<<endl;
    return 0;
}
