#include <iostream>
using namespace std;

int main(){
    int *ptr = new int;
    *ptr = 100;

    cout<<"Value before delete: "<<*ptr<<endl;

    delete ptr;
    ptr = nullptr;

    if(ptr == nullptr){
        cout<<"Pointer set to nullptr after delete"<<endl;
        cout<<"This avoids dangling pointer issues"<<endl;
    }
    return 0;
}
