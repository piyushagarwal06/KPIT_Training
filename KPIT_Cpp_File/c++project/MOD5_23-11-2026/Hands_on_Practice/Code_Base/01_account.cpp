#include <iostream>
#include <string>
using namespace std;

class Account{
private:
    int accountNumber;
    string name;
    double balance;

public:
    Account() : accountNumber(0), name("unknown"), balance(0.0){
    }

    Account(int number, string holder, double opening)
        : accountNumber(number), name(holder), balance(opening){
    }

    void credit(double amount){
        if(amount <= 0){
            cout<<"credit failed, amount must be positive"<<endl;
            return;
        }
        balance = balance + amount;
        cout<<"credited "<<amount<<endl;
    }

    void debit(double amount){
        if(amount <= 0){
            cout<<"debit failed, amount must be positive"<<endl;
            return;
        }
        if(amount > balance){
            cout<<"debit failed, balance is only "<<balance<<endl;
            return;
        }
        balance = balance - amount;
        cout<<"debited "<<amount<<endl;
    }

    void showBalance(){
        cout<<"account "<<accountNumber<<" ("<<name<<") balance = "<<balance<<endl;
    }
};

int main(){
    Account a1;
    Account a2(1001, "Ravi Kumar", 5000);

    a1.showBalance();
    a2.showBalance();

    a2.credit(1500);
    a2.showBalance();

    a2.debit(2000);
    a2.showBalance();

    a2.debit(9000);
    a2.credit(-100);
    a2.showBalance();
    return 0;
}
