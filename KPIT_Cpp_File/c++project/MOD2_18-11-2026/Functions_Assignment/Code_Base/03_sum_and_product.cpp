#include <iostream>
using namespace std;

void compute(int a, int b, int &sum, int &product){
    sum = a + b;
    product = a * b;
}

int main(){
    int a = 6, b = 4;
    int sum, product;
    compute(a, b, sum, product);
    cout<<"Numbers: "<<a<<" and "<<b<<endl;
    cout<<"Sum = "<<sum<<endl;
    cout<<"Product = "<<product<<endl;
    return 0;
}
