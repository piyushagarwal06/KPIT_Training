#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    string name;
    Student(){
        name ="Rahul";
    }

    void display(){
        cout<< "Name: "<< name<< endl;
    }
};

int main(){
    Student s1;
    s1.display();
    return 0;
}
