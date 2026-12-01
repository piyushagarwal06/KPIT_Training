#include <iostream>
using namespace std;

class Array{
    int a[4];
public:
    Array(){
        for(int i = 0; i < 4; i++){
            a[i] = i + 1;
        }
    }

    int& operator[](int i){
        return a[i];
    }
};

int main(){
    Array arr;

    for(int i = 0; i < 4; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    arr[1] = 20;
    arr[3] = arr[0] + arr[2];

    for(int i = 0; i < 4; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}
