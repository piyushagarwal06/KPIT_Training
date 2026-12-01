#include <iostream>
#include <string>
using namespace std;

class Student{
private:
    string name;

public:
    void setName(string studentName){
        name = studentName;
    }

    string getName(){
        return name;
    }
};

int main(){
    Student s1;
    s1.setName("Rahul");
    cout<< "Student Name: "<< s1.getName()<< endl;
    return 0;
}
