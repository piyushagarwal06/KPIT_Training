#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    int rollNo;
    string name;

    Student(int r, string n){
        rollNo = r;
        name = n;
    }

    Student(Student &s){
        rollNo = s.rollNo;
        name = s.name;
        cout<<"Copy constructor called"<<endl;
    }

    void display() const {
        cout<<"Roll No: "<<rollNo<<", Name: "<<name<<endl;
    }
};

int main(){
    Student s1(10, "Rahul");
    cout<<"Original: ";
    s1.display();

    Student s2(s1);
    cout<<"Copied: ";
    s2.display();
    return 0;
}
