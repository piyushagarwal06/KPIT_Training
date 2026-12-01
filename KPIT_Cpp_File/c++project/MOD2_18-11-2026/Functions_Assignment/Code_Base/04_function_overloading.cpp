#include <iostream>
using namespace std;

// Rule 1: Different number of arguments
int add(int a, int b){
    return a + b;
}

int add(int a, int b, int c){
    return a + b + c;
}

// Rule 2: Different types of arguments
float add(float a, float b){
    return a + b;
}

// Rule 3: Different order of argument types
void display(int a, float b){
    cout<<"int then float: "<<a<<", "<<b<<endl;
}

void display(float a, int b){
    cout<<"float then int: "<<a<<", "<<b<<endl;
}

int main(){
    cout<<"add(3, 4) = "<<add(3, 4)<<endl;
    cout<<"add(3, 4, 5) = "<<add(3, 4, 5)<<endl;
    cout<<"add(2.5f, 3.5f) = "<<add(2.5f, 3.5f)<<endl;
    display(10, 3.14f);
    display(2.71f, 20);
    return 0;
}
