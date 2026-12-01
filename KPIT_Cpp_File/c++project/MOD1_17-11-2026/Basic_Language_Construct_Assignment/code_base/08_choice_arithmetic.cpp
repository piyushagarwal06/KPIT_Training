#include <iostream>
using namespace std;

int main(){
    int choice;
    float a, b;

    cout<<"1. Add"<<endl;
    cout<<"2. Subtract"<<endl;
    cout<<"3. Multiply"<<endl;
    cout<<"4. Divide"<<endl;
    cout<<"Enter your choice (1-4): ";
    cin>>choice;

    cout<<"Enter two numbers: ";
    cin>>a>>b;

    switch(choice){
        case 1:{
            cout<<"Result: "<<a + b<<endl;
            break;
        }
        case 2:{
            cout<<"Result: "<<a - b<<endl;
            break;
        }
        case 3:{
            cout<<"Result: "<<a * b<<endl;
            break;
        }
        case 4:{
            if(b != 0){
                cout<<"Result: "<<a / b<<endl;
            }else {
                cout<<"Cannot divide by zero"<<endl;
            }
            break;
        }
        default:{
            cout<<"Invalid choice"<<endl;
            break;
        }
    }
    return 0;
}
