#include <iostream>
using namespace std;

class Data{
public:
    int value;

    Data(int v){
        value = v;
    }

    void show(){
        cout<<"value = "<<value<<endl;
    }
};

class Ptr{
    Data *p;
public:
    Ptr(Data *d){
        p = d;
    }

    friend Data& operator*(Ptr &ptr);

    Data* operator->(){
        return p;
    }

    ~Ptr(){
        delete p;
    }
};

Data& operator*(Ptr &ptr){
    return *(ptr.p);
}

int main(){
    Ptr p(new Data(25));

    (*p).show();
    p->show();

    (*p).value = 40;
    p->show();
    return 0;
}
