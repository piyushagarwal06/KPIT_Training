#include <iostream>
#include <string>
using namespace std;

class Person{
private:
    int id;
    string name;
    int age;
    string gender;

public:
    Person() : id(0), name("unknown"), age(0), gender("not set"){
    }

    Person(int i, string n, int a, string g) : id(i), name(n), age(a), gender(g){
    }

    Person(const Person &p) : id(p.id), name(p.name), age(p.age), gender(p.gender){
    }

    int getId() const{
        return id;
    }

    string getName() const{
        return name;
    }

    int getAge() const{
        return age;
    }

    string getGender() const{
        return gender;
    }

    void setName(string n){
        if(n.empty()){
            cout<<"name cannot be empty"<<endl;
            return;
        }
        name = n;
    }

    void setAge(int a){
        if(a < 0 || a > 120){
            cout<<"age "<<a<<" is not valid"<<endl;
            return;
        }
        age = a;
    }

    void setGender(string g){
        gender = g;
    }

    void birthday(){
        age = age + 1;
    }

    void display() const{
        cout<<"id     : "<<id<<endl;
        cout<<"name   : "<<name<<endl;
        cout<<"age    : "<<age<<endl;
        cout<<"gender : "<<gender<<endl;
    }
};

int main(){
    Person p1;
    Person p2(101, "Anita", 28, "female");

    p1.display();
    cout<<endl;

    p2.display();
    cout<<endl;

    p2.setName("Anita Sharma");
    p2.setAge(29);
    p2.birthday();

    Person p3 = p2;
    cout<<"copy of p2"<<endl;
    p3.display();
    cout<<endl;

    p2.setAge(200);
    cout<<"name of p3 is "<<p3.getName()<<endl;
    return 0;
}
