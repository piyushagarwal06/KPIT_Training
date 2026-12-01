#include <iostream>
#include <string>
using namespace std;

class Teacher{
    string name;
public:
    Teacher(string n){
        name = n;
    }

    void show(){
        cout<<name<<endl;
    }
};

class Department{
    string dname;
    Teacher *head;
public:
    Department(string d, Teacher *t){
        dname = d;
        head = t;
    }

    void show(){
        cout<<"Department : "<<dname<<endl;
        cout<<"Head : ";
        head->show();
    }
};

int main(){
    Teacher t("Dr. Mehta");
    Department d("Computer Science", &t);

    d.show();
    cout<<"department did not create the teacher"<<endl;
    return 0;
}
