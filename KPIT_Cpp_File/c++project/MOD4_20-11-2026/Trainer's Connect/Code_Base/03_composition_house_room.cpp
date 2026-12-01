#include <iostream>
using namespace std;

class Room{
    int number;
public:
    Room(int n){
        number = n;
    }

    void show(){
        cout<<"Room "<<number<<endl;
    }

    ~Room(){
        cout<<"Room "<<number<<" closed"<<endl;
    }
};

class House{
    Room bedroom;
    Room kitchen;
public:
    House() : bedroom(1), kitchen(2){
        cout<<"House built"<<endl;
    }

    void show(){
        bedroom.show();
        kitchen.show();
    }

    ~House(){
        cout<<"House destroyed"<<endl;
    }
};

int main(){
    House h;
    h.show();
    return 0;
}
