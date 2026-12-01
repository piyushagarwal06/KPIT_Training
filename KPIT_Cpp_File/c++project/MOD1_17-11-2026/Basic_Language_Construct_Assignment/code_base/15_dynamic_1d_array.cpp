#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;

    int *arr = new int[n];
    cout<<"Enter "<<n<<" elements: ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    // a. Sum and average
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum = sum + arr[i];
    }
    float avg = (float)sum / n;
    cout<<"Sum = "<<sum<<endl;
    cout<<"Average = "<<avg<<endl;

    // b. Min and max
    int minVal = arr[0];
    int maxVal = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] < minVal){
            minVal = arr[i];
        }
        if(arr[i] > maxVal){
            maxVal = arr[i];
        }
    }
    cout<<"Minimum = "<<minVal<<endl;
    cout<<"Maximum = "<<maxVal<<endl;

    // c. Reverse array
    int start = 0, end = n - 1;
    while(start < end){
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }

    cout<<"Reversed array: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    delete[] arr;
    return 0;
}
