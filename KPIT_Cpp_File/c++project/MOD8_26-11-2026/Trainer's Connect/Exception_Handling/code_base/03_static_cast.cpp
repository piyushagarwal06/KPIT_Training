#include <iostream>
using namespace std;

int main(){
    double price = 199.75;
    int rupees = static_cast<int>(price);

    cout<<"price as double = "<<price<<endl;
    cout<<"price as int    = "<<rupees<<endl;
    cout<<endl;

    int marks = 7;
    int students = 2;

    cout<<"7 / 2 without cast = "<<marks / students<<endl;
    cout<<"7 / 2 with cast    = "<<static_cast<double>(marks) / students<<endl;
    cout<<endl;

    char letter = 'A';
    cout<<"letter as number = "<<static_cast<int>(letter)<<endl;
    return 0;
}
