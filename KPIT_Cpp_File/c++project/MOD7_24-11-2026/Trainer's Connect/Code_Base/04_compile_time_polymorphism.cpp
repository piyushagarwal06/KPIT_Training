#include <iostream>
using namespace std;

class Calculator{
public:
    int add(int a, int b){
        return a + b;
    }

    double add(double a, double b){
        return a + b;
    }

    int add(int a, int b, int c){
        return a + b + c;
    }
};

int main(){
    Calculator calc;

    cout<<"add of two ints    = "<<calc.add(2, 3)<<endl;
    cout<<"add of two doubles = "<<calc.add(2.5, 3.5)<<endl;
    cout<<"add of three ints  = "<<calc.add(1, 2, 3)<<endl;
    return 0;
}
