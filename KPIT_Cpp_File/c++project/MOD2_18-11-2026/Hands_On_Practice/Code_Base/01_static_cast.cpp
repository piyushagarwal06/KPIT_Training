#include <iostream>
using namespace std;

int main(){
    // int to float
    int a = 7, b = 2;
    float result = static_cast<float>(a) / b;
    cout<<"int division: "<<a / b<<endl;
    cout<<"float division using static_cast: "<<result<<endl;

    // float to int (truncates decimal)
    float f = 9.85;
    int i = static_cast<int>(f);
    cout<<"float value: "<<f<<endl;
    cout<<"After static_cast to int: "<<i<<endl;

    // char to int
    char ch = 'A';
    int ascii = static_cast<int>(ch);
    cout<<"char '"<<ch<<"' to int: "<<ascii<<endl;
    return 0;
}
