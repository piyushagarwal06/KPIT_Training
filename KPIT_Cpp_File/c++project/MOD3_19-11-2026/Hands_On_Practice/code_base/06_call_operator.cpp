#include <iostream>
using namespace std;

class Multiply{
    int factor;
public:
    Multiply(int f){
        factor = f;
    }

    int operator()(int x){
        return x * factor;
    }
};

int main(){
    Multiply doubleIt(2);
    Multiply tripleIt(3);

    cout<<"double of 10 = "<<doubleIt(10)<<endl;
    cout<<"triple of 10 = "<<tripleIt(10)<<endl;
    cout<<"sum = "<<doubleIt(5) + tripleIt(5)<<endl;
    return 0;
}
