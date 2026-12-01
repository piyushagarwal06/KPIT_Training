#include <iostream>
using namespace std;

class Animal{
public:
    virtual void sound(){
        cout<<"some sound"<<endl;
    }

    virtual ~Animal(){
    }
};

class Dog : public Animal{
public:
    void sound(){
        cout<<"bark"<<endl;
    }

    void wagTail(){
        cout<<"tail is wagging"<<endl;
    }
};

class Cat : public Animal{
public:
    void sound(){
        cout<<"meow"<<endl;
    }
};

int main(){
    Animal *a1 = new Dog();
    Animal *a2 = new Cat();

    a1->sound();
    a2->sound();
    cout<<endl;

    Dog *d1 = dynamic_cast<Dog*>(a1);
    if(d1 != nullptr){
        cout<<"a1 is a Dog"<<endl;
        d1->wagTail();
    }

    Dog *d2 = dynamic_cast<Dog*>(a2);
    if(d2 == nullptr){
        cout<<"a2 is not a Dog, cast returned null"<<endl;
    }

    delete a1;
    delete a2;
    return 0;
}
