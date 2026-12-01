#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    int rollNo;
    string name;
    float score;

    Student(){
        rollNo = 0;
        name = "Unknown";
        score = 0.0;
    }

    Student(int r, string n, float s){
        rollNo = r;
        name = n;
        score = s;
    }

    Student(Student &s){
        rollNo = s.rollNo;
        name = s.name;
        score = s.score;
    }

    void display(){
        cout<<"Roll Number: "<<rollNo<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Score: "<<score<<endl;
    }
};

int main(){
    Student s1;
    cout<<"Default constructor:"<<endl;
    s1.display();
    cout<<endl;

    Student s2(21, "Anjali", 88.5);
    cout<<"Parameterized constructor:"<<endl;
    s2.display();
    cout<<endl;

    Student s3(s2);
    cout<<"Copy constructor:"<<endl;
    s3.display();
    return 0;
}
