#include <iostream>
using namespace std;

int main(){
    // a) Electricity Bill
    float units, bill = 0;
    cout<<"Enter electricity units: ";
    cin>>units;

    if(units <= 100){
        bill = units * 1.5;
    }else if(units <= 200){
        bill=(100 * 1.5) + (units - 100) * 2.5;
    }else {
        bill=(100 * 1.5) + (100 * 2.5) + (units - 200)* 4.0;
    }
    cout<<"Total Electricity Bill: Rs. "<<bill<<endl;



    // b) Income Tax
    float income, tax = 0;
    cout<<"Enter annual income: ";
    cin>>income;

    if(income <= 250000){
        tax = 0;
    }else if(income <= 500000){
        tax = (income - 250000) *0.05;
    }else if(income <= 1000000){
        tax = 12500 + (income - 500000)* 0.20;
    }else {
        tax = 112500 + (income - 1000000)* 0.30;
    }
    cout<<"Total Income Tax: Rs. "<<tax<<endl;
    return 0;
}
