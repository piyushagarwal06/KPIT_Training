#include <iostream>
using namespace std;

class Calculator{
public:
    void add(int a, int b){
        cout<< "Sum: "<< a + b<< endl;
    }

    void multiply(int a, int b){
        cout<< "Product: "<< a*b<< endl;
    }
};

int main(){
    Calculator c1;
    c1.add(10, 5);
    c1.multiply(10, 5);
    return 0;
}
