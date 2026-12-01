#include <iostream>
using namespace std;

class A{
public:
    A(){
        cout<<"A constructor"<<endl;
    }

    ~A(){
        cout<<"A destructor"<<endl;
    }
};

class B : public A{
public:
    B(){
        cout<<"B constructor"<<endl;
    }

    ~B(){
        cout<<"B destructor"<<endl;
    }
};

class C : public B{
public:
    C(){
        cout<<"C constructor"<<endl;
    }

    ~C(){
        cout<<"C destructor"<<endl;
    }
};

class X{
public:
    X(){
        cout<<"X constructor"<<endl;
    }

    ~X(){
        cout<<"X destructor"<<endl;
    }
};

class Y{
public:
    Y(){
        cout<<"Y constructor"<<endl;
    }

    ~Y(){
        cout<<"Y destructor"<<endl;
    }
};

class Z : public X, public Y{
public:
    Z(){
        cout<<"Z constructor"<<endl;
    }

    ~Z(){
        cout<<"Z destructor"<<endl;
    }
};

int main(){
    cout<<"multilevel : A -> B -> C"<<endl;
    {
        C obj;
    }

    cout<<endl;
    cout<<"multiple : X, Y -> Z"<<endl;
    {
        Z obj;
    }
    return 0;
}
