#include <iostream>
#include <string>
using namespace std;

class Person{
protected:
    string name;

public:
    Person(string n) : name(n){
    }

    void showName(){
        cout<<"name = "<<name<<endl;
    }
};

class Student : public Person{
private:
    int rollNo;

public:
    Student(string n, int r) : Person(n), rollNo(r){
    }

    void show(){
        showName();
        cout<<"roll no = "<<rollNo<<endl;
    }
};

int main(){
    Student s("Aarav", 21);

    s.showName();
    s.show();
    return 0;
}
