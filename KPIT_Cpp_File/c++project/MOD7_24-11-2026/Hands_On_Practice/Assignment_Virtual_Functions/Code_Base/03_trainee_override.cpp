#include <iostream>
#include <string>
using namespace std;

class Employee{
protected:
    string name;
    double basic;

public:
    Employee(string n, double b) : name(n), basic(b){
    }

    virtual double payroll(){
        return basic;
    }

    virtual string appraisal(){
        return "good";
    }

    void show(){
        cout<<"name = "<<name<<endl;
        cout<<"payroll = "<<payroll()<<endl;
        cout<<"appraisal = "<<appraisal()<<endl;
    }
};

class Trainee : public Employee{
private:
    double stipend;

public:
    Trainee(string n, double b, double s) : Employee(n, b), stipend(s){
    }

    double payroll(){
        return basic + stipend;
    }

    string appraisal(){
        return "trainee, under review";
    }
};

int main(){
    Employee e("Ramesh", 50000);
    Trainee t("Neha", 20000, 8000);

    e.show();
    cout<<endl;

    t.show();
    cout<<endl;

    Employee *ptr = &t;
    cout<<"through base pointer"<<endl;
    ptr->show();
    return 0;
}
