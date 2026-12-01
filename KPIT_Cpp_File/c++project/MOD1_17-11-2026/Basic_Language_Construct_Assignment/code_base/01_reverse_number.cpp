#include <iostream>
using namespace std;

int main(){
    int num1,num2;
    int rev1=0,rev2= 0;

    cout<<"Enter a 3-digit number: ";
    cin>>num1;
    int temp1=num1;
    while(temp1>0){
        rev1=rev1*10 +(temp1 % 10);
        temp1 =temp1/10;
    }
    cout<<"Reverse of 3-digit number: "<<rev1<<endl;

    cout<<"Enter a 4-digit number: ";
    cin>>num2;
    int temp2=num2;
    while(temp2 >0){
        rev2 =rev2*10 + (temp2 % 10);
        temp2 =temp2/10;
    }
    cout<<"Reverse of 4-digit number: "<<rev2<<endl;
    return 0;
}
