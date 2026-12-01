#include <iostream>
using namespace std;

class MyTime{
private:
    int hours;
    int minutes;
    int seconds;

    void printTwoDigits(int value) const{
        if(value < 10){
            cout<<0;
        }
        cout<<value;
    }

public:
    MyTime() : hours(0), minutes(0), seconds(0){
    }

    MyTime(int h, int m, int s) : hours(h), minutes(m), seconds(s){
    }

    void display() const{
        printTwoDigits(hours);
        cout<<":";
        printTwoDigits(minutes);
        cout<<":";
        printTwoDigits(seconds);
        cout<<endl;
    }
};

int main(){
    MyTime t1;
    MyTime t2(9, 5, 7);
    MyTime t3(18, 45, 30);

    t1.display();
    t2.display();
    t3.display();
    return 0;
}
