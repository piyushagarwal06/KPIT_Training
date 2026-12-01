#include <iostream>
using namespace std;

class Box{
    int length;
public:
    Box(int l){
        length = l;
    }

    friend class Printer;
};

class Printer{
public:
    void show(Box b){
        cout<<"length = "<<b.length<<endl;
        cout<<"volume = "<<b.length * b.length * b.length<<endl;
    }
};

int main(){
    Box b1(3);
    Box b2(5);

    Printer p;
    p.show(b1);
    p.show(b2);
    return 0;
}
