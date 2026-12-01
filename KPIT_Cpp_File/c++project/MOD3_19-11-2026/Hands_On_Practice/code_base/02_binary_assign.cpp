#include <iostream>
using namespace std;

class Number{
    int value;
public:
    Number(int v = 0){
        value = v;
    }

    Number& operator=(const Number &n){
        value = n.value;
        return *this;
    }

    void show(){
        cout<<"value = "<<value<<endl;
    }
};

int main(){
    Number a(10);
    Number b(20);
    Number c;

    a.show();
    b.show();
    c.show();

    c = b = a;

    c.show();
    b.show();
    return 0;
}
