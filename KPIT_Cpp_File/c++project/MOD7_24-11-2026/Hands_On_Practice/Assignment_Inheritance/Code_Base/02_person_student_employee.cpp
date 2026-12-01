#include <iostream>
#include <string>
using namespace std;

class Person{
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a){
    }

    void showPerson(){
        cout<<"name = "<<name<<endl;
        cout<<"age = "<<age<<endl;
    }
};

class Student : public Person{
private:
    int rollNo;
    string course;

public:
    Student(string n, int a, int r, string c) : Person(n, a), rollNo(r), course(c){
    }

    void show(){
        showPerson();
        cout<<"roll no = "<<rollNo<<endl;
        cout<<"course = "<<course<<endl;
    }
};

class Employee : public Person{
private:
    int empId;
    double salary;

public:
    Employee(string n, int a, int id, double s) : Person(n, a), empId(id), salary(s){
    }

    void show(){
        showPerson();
        cout<<"emp id = "<<empId<<endl;
        cout<<"salary = "<<salary<<endl;
    }
};

int main(){
    Student s("Aarav", 20, 45, "B.Tech CSE");
    Employee e("Nisha", 32, 7102, 68000);

    s.show();
    cout<<endl;

    e.show();
    return 0;
}
