#include <iostream>
using namespace std;

int main(){
    int n, key;
    cout<<"Enter number of elements: ";
    cin>>n;

    int *arr = new int[n];
    cout<<"Enter elements: ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    cout<<"Enter element to search: ";
    cin>>key;

    // a) Linear Search
    int linearIndex = -1;
    for(int i = 0; i < n; i++){
        if(arr[i] == key){
            linearIndex = i;
            break;
        }
    }
    if(linearIndex != -1){
        cout<<"Linear Search: Found at index "<<linearIndex<<endl;
    } else {
        cout<<"Linear Search: Not found"<<endl;
    }

    // b)Binary Search(using sorted array)
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    int low = 0, high = n - 1;
    int binaryIndex = -1;
    while(low <= high){
        int mid = (low + high) / 2;
        if(arr[mid] == key){
            binaryIndex = mid;
            break;
        } else if(arr[mid] < key){
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if(binaryIndex != -1){
        cout<<"Binary Search: Found at index "<<binaryIndex<<" in sorted array"<<endl;
    } else {
        cout<<"Binary Search: Not found"<<endl;
    }

    delete[] arr;
    return 0;
}
