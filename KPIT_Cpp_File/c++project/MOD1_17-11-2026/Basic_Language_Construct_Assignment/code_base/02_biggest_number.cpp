#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cout<<"Enter 3 numbers: ";
    cin>>a>>b>>c;

    int max3=a;
    if(b > max3){
        max3 = b;
    }
    if(c > max3){
        max3 = c;
    }
    cout<<"Biggest of three numbers: "<<max3<<endl;

    int w,x,y,z;
    cout<<"Enter 4 numbers: ";
    cin>>w>>x>>y>>z;

    int max4 =w;
    if(x > max4){
        max4 = x;
    }
    if(y > max4){
        max4 = y;
    }
    if(z > max4){
        max4 = z;
    }
    cout<<"Biggest of four numbers: "<<max4<<endl;
    return 0;
}
