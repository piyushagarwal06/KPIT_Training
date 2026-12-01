#include <iostream>
using namespace std;

void greet(string name, string msg = "Hello"){
    cout<<msg<<", "<<name<<"!"<<endl;
}

float power(float base, int exp = 2){
    float result = 1;
    for(int i=0; i<exp ;i++){
        result = result * base;
    }
    return result;
}

int main(){
    greet("Rahul");
    greet("Anjali", "Good Morning");

    cout<<"power(3) = "<<power(3)<<endl;
    cout<<"power(2, 5) = "<<power(2, 5)<<endl;
    return 0;
}
