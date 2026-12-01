#include <iostream>
using namespace std;

class Base{
public:
    virtual void show(){
        cout<<"Base show"<<endl;
    }

    virtual void display(){
        cout<<"Base display"<<endl;
    }
};

class Derived : public Base{
public:
    void show(){
        cout<<"Derived show"<<endl;
    }
};

int main(){
    Base b;
    Derived d;

    cout<<"size of Base object    = "<<sizeof(b)<<" bytes"<<endl;
    cout<<"size of Derived object = "<<sizeof(d)<<" bytes"<<endl;
    cout<<endl;

    void **vptr = *(void ***)&d;
    cout<<"vptr inside the object = "<<vptr<<endl;
    cout<<"vtable entry 0 = "<<vptr[0]<<endl;
    cout<<"vtable entry 1 = "<<vptr[1]<<endl;
    cout<<endl;

    Base *ptr = &d;
    ptr->show();
    ptr->display();
    return 0;
}
