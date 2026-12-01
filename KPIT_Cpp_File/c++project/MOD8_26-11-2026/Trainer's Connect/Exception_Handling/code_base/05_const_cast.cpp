#include <iostream>
using namespace std;

void showText(char *text){
    cout<<"text = "<<text<<endl;
}

int main(){
    int count = 10;
    const int *ptr = &count;

    cout<<"count through const pointer = "<<*ptr<<endl;

    int *modifier = const_cast<int*>(ptr);
    *modifier = 25;

    cout<<"count after const_cast = "<<count<<endl;
    cout<<endl;

    const char *message = "hello world";
    showText(const_cast<char*>(message));
    return 0;
}
