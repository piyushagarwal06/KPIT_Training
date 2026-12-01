#include <iostream>
using namespace std;

int main(){
    int a, b, c;
    cout<<"Enter three sides: ";
    cin>>a>>b>>c;

    if((a+b>c) && (b+c>a) && (a+c>b)){
        cout<<"Formation of triangle is possible"<<endl;

        if(a == b && b == c){
            cout<<"It is an Equilateral triangle"<<endl;
        }else if(a == b || b == c || a == c){
            cout<<"It is an Isosceles triangle"<<endl;
        }else {
            cout<<"It is a Scalene triangle"<<endl;
        }
        if((a*a + b*b == c*c) || (a*a + c*c == b*b) || (b*b + c*c == a*a)){
            cout<<"It is also a Right-angled triangle"<<endl;
        }
    }else {
        cout<<"Formation of triangle is not possible"<<endl;
    }
    return 0;
}
