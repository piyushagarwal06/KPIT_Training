#include <iostream>
using namespace std;

float simpleInterest(float principal, float rate = 5.0, float time = 2.0){
    return (principal * rate * time) / 100;
}

int main(){
    float p = 1000;

    // Using all default arguments
    cout<<"Principal = 1000, Rate = 5% (default), Time = 2 yrs (default)"<<endl;
    cout<<"Simple Interest = "<<simpleInterest(p)<<endl;
    cout<<endl;

    // Overriding rate only
    cout<<"Principal = 1000, Rate = 8%, Time = 2 yrs (default)"<<endl;
    cout<<"Simple Interest = "<<simpleInterest(p, 8.0)<<endl;
    cout<<endl;

    // Overriding both rate and time
    cout<<"Principal = 1000, Rate = 10%, Time = 3 yrs"<<endl;
    cout<<"Simple Interest = "<<simpleInterest(p, 10.0, 3.0)<<endl;
    return 0;
}
