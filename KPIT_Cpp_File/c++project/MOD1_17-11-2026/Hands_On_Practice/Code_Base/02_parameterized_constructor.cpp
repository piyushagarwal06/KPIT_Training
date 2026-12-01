#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    string name;
    int rollNo;

    Student(string studentName, int studentRollNo){
        name = studentName;
        rollNo = studentRollNo;
    }

    void display(){
        cout<< "Name: "<< name<< endl;
        cout<< "Roll Number: "<< rollNo<< endl;
    }
};

int main(){
    Student s1("Rahul", 101);
    s1.display();
    return 0;
}
