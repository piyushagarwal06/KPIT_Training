#include <iostream>
using namespace std;

int main(){
    int *number = new int;
    *number = 100;

    cout<< "Value: "<<*number<< endl;

    number = nullptr;

    cout << "The allocated memory was not deleted before losing the pointer." << endl;
    cout << "This demonstrates a memory leak." << endl;
    return 0;
}
