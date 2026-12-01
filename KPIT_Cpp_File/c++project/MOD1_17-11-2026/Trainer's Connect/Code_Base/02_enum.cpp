#include <iostream>
using namespace std;

enum Day{
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday
};

int main(){
    Day today =Wednesday;
    cout<< "Today is Wednesday"<< endl;
    cout<< "Day number: "<< today<< endl;
    return 0;
}
