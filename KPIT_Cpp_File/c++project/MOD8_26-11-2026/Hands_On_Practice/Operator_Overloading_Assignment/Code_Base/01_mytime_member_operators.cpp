#include <iostream>
using namespace std;

class MyTime{
private:
    int hours;
    int minutes;
    int seconds;

public:
    MyTime() : hours(0), minutes(0), seconds(0){
    }

    MyTime(int h, int m, int s) : hours(h), minutes(m), seconds(s){
    }

    MyTime operator+(const MyTime &other) const{
        return MyTime(hours + other.hours, minutes + other.minutes, seconds + other.seconds);
    }

    MyTime operator+(int extraSeconds) const{
        return MyTime(hours, minutes, seconds + extraSeconds);
    }

    MyTime operator++(){
        seconds = seconds + 1;
        return *this;
    }

    MyTime operator++(int){
        MyTime copy = *this;
        seconds = seconds + 1;
        return copy;
    }

    bool operator==(const MyTime &other) const{
        return hours == other.hours && minutes == other.minutes && seconds == other.seconds;
    }

    friend ostream& operator<<(ostream &out, const MyTime &t);
    friend istream& operator>>(istream &in, MyTime &t);
};

ostream& operator<<(ostream &out, const MyTime &t){
    out<<t.hours<<":"<<t.minutes<<":"<<t.seconds;
    return out;
}

istream& operator>>(istream &in, MyTime &t){
    in>>t.hours>>t.minutes>>t.seconds;
    return in;
}

int main(){
    MyTime t1(10, 20, 30);
    MyTime t2(1, 5, 10);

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
