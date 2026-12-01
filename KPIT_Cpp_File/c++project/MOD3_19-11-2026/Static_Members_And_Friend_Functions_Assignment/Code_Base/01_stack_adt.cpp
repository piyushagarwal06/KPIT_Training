#include <iostream>
using namespace std;

class Stack{
private:
    int *arr;
    int top;
    int capacity;

public:
    Stack(int size){
        capacity = size;
        arr = new int[capacity];
        top = -1;
    }

    ~Stack(){
        delete[] arr;
    }

    void push(int val){
        if(top == capacity - 1){
            cout<<"Stack Overflow"<<endl;
        } else {
            top++;
            arr[top] = val;
            cout<<"Pushed: "<<val<<endl;
        }
    }

    void pop(){
        if(top == -1){
            cout<<"Stack Underflow"<<endl;
        } else {
            cout<<"Popped: "<<arr[top]<<endl;
            top--;
        }
    }

    void peek() const {
        if(top == -1){
            cout<<"Stack is empty"<<endl;
        } else {
            cout<<"Top element: "<<arr[top]<<endl;
        }
    }

    bool isEmpty() const {
        return top == -1;
    }

    void display() const {
        if(top == -1){
            cout<<"Stack is empty"<<endl;
        } else {
            cout<<"Stack elements: ";
            for(int i = top; i >= 0; i--){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
    }
};

int main(){
    Stack s(5);
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.peek();
    s.pop();
    s.display();
    return 0;
}
