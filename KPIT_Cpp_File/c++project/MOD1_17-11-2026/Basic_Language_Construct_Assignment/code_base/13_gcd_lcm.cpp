#include <iostream>
using namespace std;

int main(){
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;

    
    // a) GCD
    int x = a, y = b;
    while(y != 0){
        int temp = y;
        y = x % y;
        x =temp;
    }
    cout<<"GCD of "<<a<<" and "<<b<<": "<<x<<endl;




    // b) LCM without using GCD
    int maxVal = (a > b) ? a : b;
    int step = maxVal;
    while(true){
        if(maxVal % a == 0 && maxVal % b == 0){
            cout<<"LCM of "<<a<<" and "<<b<<": "<<maxVal<<endl;
            break;
        }
        maxVal=maxVal + step;
    }
    return 0;
}
