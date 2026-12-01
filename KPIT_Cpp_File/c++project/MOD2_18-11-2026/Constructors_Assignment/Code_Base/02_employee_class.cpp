#include <iostream>
#include <string>
using namespace std;

class Employee{
public:
    int empId;
    string name;
    float salary;

    Employee(){
        empId = 0;
        name = "Unknown";
        salary = 0.0;
    }

    Employee(int id, string n, float s){
        empId = id;
        name = n;
        salary = s;
    }

    Employee(Employee &e){
        empId = e.empId;
        name = e.name;
        salary = e.salary;
    }

    void display(){
        cout<<"Employee ID: "<<empId<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

int main(){
    Employee e1;
    cout<<"Default constructor:"<<endl;
    e1.display();
    cout<<endl;

    Employee e2(101, "Rahul", 55000);
    cout<<"Parameterized constructor:"<<endl;
    e2.display();
    cout<<endl;

    Employee e3(e2);
    cout<<"Copy constructor:"<<endl;
    e3.display();
    return 0;
}
