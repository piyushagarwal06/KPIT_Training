#include "Date.h"
#include <iostream>
#include <stdexcept>
#include <string>

void showLeap(int y)
{
    Date dt(1,1,y);
    std::cout<<y<<": "<<(dt.isLeapYear()?"true":"false")<<"\n";
}

void showNumeric(int d,int m,int y)
{
    try{
        Date dt(d,m,y);
        std::cout<<"Accepted: "<<dt.toString()<<"\n";
    }
    catch(const std::invalid_argument&e){
        std::cout<<"Rejected ("<<d<<","<<m<<","<<y<<"): "<<e.what()<<"\n";
    }
}

void showString(const std::string&s){
    try{
        Date dt(s);
        std::cout<<"Accepted: "<<dt.toString()<<"\n";
    }
    catch(const std::invalid_argument&e){
        std::cout<<"Rejected \""<<s<<"\": "<<e.what()<<"\n";
    }
}

int main(){
    Date def;
    std::cout<<"Default: "<<def.toString()<<", "<<def.daysElapsed()<<"\n";

    Date d1(21,10,2015);
    Date d2(5,2,2024);

    std::cout<<"d1: "<<d1.toString()<<"\n";
    std::cout<<"d2: "<<d2.toString()<<"\n";

    Date d3("2015-10-21");
    std::cout<<"d3: "<<d3.toString()<<"\n";

    std::cout<<"Leap year checks\n";
    showLeap(2000);
    showLeap(1900);
    showLeap(2024);
    showLeap(2027);

    std::cout<<"February validation\n";
    showNumeric(29,2,2024);
    showNumeric(29,2,2023);
    showNumeric(29,2,1900);
    showNumeric(29,2,2000);

    std::cout<<"Elapsed days\n";
    std::cout<<"2024-03-12: "<<Date(12,3,2024).daysElapsed()<<"\n";
    std::cout<<"2024-03-31: "<<Date(31,3,2024).daysElapsed()<<"\n";
    std::cout<<"2024-12-31: "<<Date(31,12,2024).daysElapsed()<<"\n";
    std::cout<<"2023-12-31: "<<Date(31,12,2023).daysElapsed()<<"\n";

    std::cout<<"Range limits\n";
    showNumeric(31,4,2024);
    showNumeric(0,1,2024);
    showNumeric(1,13,2024);
    showNumeric(1,0,2024);
    showNumeric(1,1,0);
    showNumeric(1,1,10000);
    showNumeric(1,1,1);
    showNumeric(31,12,9999);

    std::cout<<"String parsing\n";
    showString("01-02-2024");
    showString("aaaa-02-01");
    showString("2024-02-01");
    showString("2024-04-31");
    showString("");
    showString("2024-02-05");

    std::cout<<"Stream output: "<<d1<<" "<<d2<<"\n";
    std::cout<<"Chaining: "<<d1<<" "<<d2<<" "<<d3<<"\n";
    std::cout<<"Today: "<<Date::today().toString()<<"\n";

    Date c1(21,4,2015);
    Date c2(21,4,2014);
    Date c3(15,6,2023);

    std::cout<<"c1<c2: "<<(c1<c2?"true":"false")<<"\n";
    std::cout<<"c1<c3: "<<(c1<c3?"true":"false")<<"\n";
    std::cout<<"c3<c1: "<<(c3<c1?"true":"false")<<"\n";

    return 0;
}