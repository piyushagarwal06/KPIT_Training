#include <iostream>
using namespace std;

class Printer{
public:
    void print(){
        cout<<"printing document"<<endl;
    }
};

class Scanner{
public:
    void scan(){
        cout<<"scanning document"<<endl;
    }
};

class AllInOne : public Printer, public Scanner{
public:
    void copy(){
        cout<<"copying document"<<endl;
    }
};

int main(){
    AllInOne machine;

    machine.print();
    machine.scan();
    machine.copy();
    return 0;
}
