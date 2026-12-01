#include <iostream>
#include <string>
using namespace std;

class Employee{
private:
    int empId;
    string name;
    int experience;
    double salary;

public:
    Employee() : empId(0), name("unknown"), experience(0), salary(0.0){
    }

    Employee(int id, string n, int exp, double sal)
        : empId(id), name(n), experience(exp), salary(sal){
    }

    void display() const{
        cout<<"emp id     : "<<empId<<endl;
        cout<<"name       : "<<name<<endl;
        cout<<"experience : "<<experience<<" years"<<endl;
        cout<<"salary     : "<<salary<<endl;
    }

    void displayAnnualSalary() const{
        cout<<name<<" earns "<<salary * 12<<" per year"<<endl;
    }
};

int main(){
    Employee e1;
    Employee e2(501, "Suresh", 4, 45000);
    Employee e3(502, "Priya", 7, 62000);

    e1.display();
    cout<<endl;

    e2.display();
    e2.displayAnnualSalary();
    cout<<endl;

    e3.display();
    e3.displayAnnualSalary();
    return 0;
}
