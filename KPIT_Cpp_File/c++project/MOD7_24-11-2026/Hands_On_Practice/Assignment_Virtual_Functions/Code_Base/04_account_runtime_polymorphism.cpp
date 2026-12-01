#include <iostream>
#include <string>
using namespace std;

class Account{
protected:
    string holder;
    double balance;

public:
    Account(string h, double b) : holder(h), balance(b){
    }

    virtual void deposit(double amount){
        balance = balance + amount;
        cout<<"deposited "<<amount<<endl;
    }

    virtual void withdraw(double amount){
        balance = balance - amount;
        cout<<"withdrawn "<<amount<<endl;
    }

    virtual void show(){
        cout<<holder<<" balance = "<<balance<<endl;
    }
};

class SavingsAccount : public Account{
private:
    double interestRate;

public:
    SavingsAccount(string h, double b, double r) : Account(h, b), interestRate(r){
    }

    void withdraw(double amount){
        if(amount > balance){
            cout<<"savings : not enough balance"<<endl;
            return;
        }
        balance = balance - amount;
        cout<<"withdrawn "<<amount<<" from savings"<<endl;
    }

    void show(){
        cout<<"savings : "<<holder<<" balance = "<<balance<<" interest = "<<interestRate<<" %"<<endl;
    }
};

class CreditAccount : public Account{
private:
    double limit;

public:
    CreditAccount(string h, double b, double l) : Account(h, b), limit(l){
    }

    void withdraw(double amount){
        if(balance - amount < -limit){
            cout<<"credit : limit crossed"<<endl;
            return;
        }
        balance = balance - amount;
        cout<<"withdrawn "<<amount<<" from credit"<<endl;
    }

    void show(){
        cout<<"credit : "<<holder<<" balance = "<<balance<<" limit = "<<limit<<endl;
    }
};

int main(){
    SavingsAccount s("Ravi", 10000, 4.5);
    CreditAccount c("Meena", 2000, 5000);

    Account *accounts[2];
    accounts[0] = &s;
    accounts[1] = &c;

    for(int i = 0; i < 2; i++){
        accounts[i]->show();
        accounts[i]->deposit(1000);
        accounts[i]->withdraw(3000);
        accounts[i]->show();
        cout<<endl;
    }
    return 0;
}
