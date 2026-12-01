#include <iostream>
#include <exception>
#include <string>
using namespace std;

class LowBalance : public exception{
private:
    string message;

public:
    LowBalance(string m) : message(m){
    }

    const char* what() const noexcept{
        return message.c_str();
    }
};

class Account{
private:
    double balance;

public:
    Account(double b) : balance(b){
    }

    void withdraw(double amount){
        if(amount > balance){
            throw LowBalance("withdrawal amount is more than the balance");
        }
        balance = balance - amount;
        cout<<"withdrawn "<<amount<<endl;
    }

    void show(){
        cout<<"balance = "<<balance<<endl;
    }
};

int main(){
    Account acc(5000);

    acc.show();
    cout<<endl;

    try{
        acc.withdraw(2000);
        acc.show();
        cout<<endl;

        acc.withdraw(9000);
        acc.show();
    }
    catch(const LowBalance &e){
        cout<<"caught LowBalance : "<<e.what()<<endl;
    }

    cout<<"account is still usable"<<endl;
    return 0;
}
