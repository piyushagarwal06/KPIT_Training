#include <iostream>
using namespace std;

int main(){
    int num, rev = 0;
    cout<<"Enter a number: ";
    cin>>num;

    int temp = num;
    while(temp > 0){
        rev=rev*10 + (temp % 10);
        temp =temp / 10;
    }
    if(rev == num){
        cout<<num<<" is a palindrome number"<<endl;
    }else{
        cout<<num<<" is not a palindrome number"<<endl;
    }
    return 0;
}
