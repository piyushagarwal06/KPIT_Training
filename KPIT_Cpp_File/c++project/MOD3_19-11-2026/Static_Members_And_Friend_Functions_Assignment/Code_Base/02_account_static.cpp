#include <iostream>
#include <string>
using namespace std;

class Account{
private:
    int accId;
    string name;
    float balance;

public:
    static float minBal;
    static int nextId;

    Account(){
        accId = nextId++;
        name = "Unknown";
        balance = minBal;
    }

    Account(string n, float bal){
        accId = nextId++;
        name = n;
        if(bal >= minBal){
            balance = bal;
        } else {
            balance = minBal;
            cout<<"Balance below minimum. Set to: "<<minBal<<endl;
        }
    }

    void display() const {
        cout<<"Account ID: "<<accId<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Balance: "<<balance<<endl;
    }

    static void showMinBal(){
        cout<<"Minimum Balance: "<<minBal<<endl;
    }
};

float Account::minBal = 1000.0;
int Account::nextId = 101;

int main(){
    Account::showMinBal();
    cout<<endl;

    Account a1("Rahul", 5000);
    a1.display();
    cout<<endl;

    Account a2("Anjali", 500);
    a2.display();
    cout<<endl;

    Account a3("Suresh", 8000);
    a3.display();
    return 0;
}
