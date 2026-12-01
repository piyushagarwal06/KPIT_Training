#include <iostream>
#include <string>
using namespace std;

// Aggregation:Address exists independently,shared with Employee
class Address{
public:
    string city;
    string state;

    Address(string c, string s){
        city = c;
        state = s;
    }

    void display() const {
        cout<<"City: "<<city<<", State: "<<state<<endl;
    }
};

class Employee{
public:
    int empId;
    string name;
    Address *addr;

    Employee(int id, string n, Address *a){
        empId = id;
        name = n;
        addr = a;
    }

    void display() const {
        cout<<"Employee ID: "<<empId<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Address: ";
        addr->display();
    }
};

int main(){
    Address a1("Pune", "Maharashtra");
    Address a2("Bangalore", "Karnataka");

    Employee e1(101, "Rahul", &a1);
    e1.display();
    cout<<endl;

    Employee e2(102, "Anjali", &a2);
    e2.display();
    cout<<endl;

    // Address object used independently as well
    cout<<"Address used independently:"<<endl;
    a1.display();
    return 0;
}
