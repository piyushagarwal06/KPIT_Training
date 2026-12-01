#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int b = 0;
    int c = 5;

    cout<<"normal division"<<endl;
    cout<<"10 / 5 = "<<a / c<<endl;
    cout<<endl;

    cout<<"division by zero without handling would crash the program"<<endl;
    cout<<"so we check and throw an exception"<<endl;
    cout<<endl;

    try{
        if(b == 0){
            throw "division by zero is not allowed";
        }
        cout<<"10 / 0 = "<<a / b<<endl;
    }
    catch(const char *message){
        cout<<"caught : "<<message<<endl;
    }

    cout<<"program continues after the catch block"<<endl;
    return 0;
}
