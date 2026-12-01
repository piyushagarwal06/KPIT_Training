#include <iostream>
#include <string>
using namespace std;

class Student{
private:
    int rollNo;
    string name;
    double score;
    string specialization;

public:
    Student() : rollNo(0), name("unknown"), score(0.0), specialization("not set"){
    }

    Student(int roll, string n, double s, string spec)
        : rollNo(roll), name(n), score(s), specialization(spec){
    }

    void display() const{
        cout<<"roll no        : "<<rollNo<<endl;
        cout<<"name           : "<<name<<endl;
        cout<<"score          : "<<score<<endl;
        cout<<"specialization : "<<specialization<<endl;
    }

    void displayResult() const{
        if(score >= 60){
            cout<<name<<" has passed"<<endl;
        } else {
            cout<<name<<" has not passed"<<endl;
        }
    }
};

int main(){
    Student s1;
    Student s2(21, "Karan", 78.5, "CSE");
    Student s3(22, "Divya", 45, "ECE");

    s1.display();
    cout<<endl;

    s2.display();
    s2.displayResult();
    cout<<endl;

    s3.display();
    s3.displayResult();
    return 0;
}
