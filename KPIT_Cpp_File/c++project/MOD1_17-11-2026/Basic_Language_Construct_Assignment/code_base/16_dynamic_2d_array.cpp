#include <iostream>
using namespace std;

int main(){
    int choice;
    cout<<"1. Matrix Addition"<<endl;
    cout<<"2. Matrix Multiplication"<<endl;
    cout<<"3. Trace of Matrix"<<endl;
    cout<<"4. Transpose of Matrix"<<endl;
    cout<<"5. Generate Identity Matrix"<<endl;
    cout<<"6. Check Identity Matrix"<<endl;
    cout<<"7. Generate Null Matrix"<<endl;
    cout<<"8. Check Null Matrix"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;

    if(choice == 1){
        int r, c;
        cout<<"Enter rows and columns: ";
        cin>>r>>c;
        int **a = new int*[r];
        int **b = new int*[r];
        for(int i = 0; i < r; i++){
            a[i] = new int[c];
            b[i] = new int[c];
        }
        cout<<"Enter first matrix:"<<endl;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                cin>>a[i][j];
            }
        }
        cout<<"Enter second matrix:"<<endl;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                cin>>b[i][j];
            }
        }
        cout<<"Sum Matrix:"<<endl;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                cout<<a[i][j] + b[i][j]<<" ";
            }
            cout<<endl;
        }
        for(int i = 0; i < r; i++){
            delete[] a[i];
            delete[] b[i];
        }
        delete[] a;
        delete[] b;
    } else if(choice == 2){
        int r1, c1, r2, c2;
        cout<<"Enter r1 and c1: ";
        cin>>r1>>c1;
        cout<<"Enter r2 and c2: ";
        cin>>r2>>c2;
        if(c1 != r2){
            cout<<"Multiplication not possible"<<endl;
        } else {
            int **a = new int*[r1];
            for(int i = 0; i < r1; i++){
                a[i] = new int[c1];
            }
            int **b = new int*[r2];
            for(int i = 0; i < r2; i++){
                b[i] = new int[c2];
            }
            cout<<"Enter first matrix:"<<endl;
            for(int i = 0; i < r1; i++){
                for(int j = 0; j < c1; j++){
                    cin>>a[i][j];
                }
            }
            cout<<"Enter second matrix:"<<endl;
            for(int i = 0; i < r2; i++){
                for(int j = 0; j < c2; j++){
                    cin>>b[i][j];
                }
            }
            cout<<"Product Matrix:"<<endl;
            for(int i = 0; i < r1; i++){
                for(int j = 0; j < c2; j++){
                    int sum = 0;
                    for(int k = 0; k < c1; k++){
                        sum = sum + a[i][k] * b[k][j];
                    }
                    cout<<sum<<" ";
                }
                cout<<endl;
            }
            for(int i = 0; i < r1; i++){
                delete[] a[i];
            }
            delete[] a;
            for(int i = 0; i < r2; i++){
                delete[] b[i];
            }
            delete[] b;
        }
    } else if(choice == 3){
        int n;
        cout<<"Enter size n for square matrix: ";
        cin>>n;
        int **a = new int*[n];
        for(int i = 0; i < n; i++){
            a[i] = new int[n];
        }
        cout<<"Enter matrix:"<<endl;
        int trace = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                cin>>a[i][j];
                if(i == j){
                    trace = trace + a[i][j];
                }
            }
        }
        cout<<"Trace of matrix = "<<trace<<endl;
        for(int i = 0; i < n; i++){
            delete[] a[i];
        }
        delete[] a;
    } else if(choice == 4){
        int r, c;
        cout<<"Enter rows and columns: ";
        cin>>r>>c;
        int **a = new int*[r];
        for(int i = 0; i < r; i++){
            a[i] = new int[c];
        }
        cout<<"Enter matrix:"<<endl;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                cin>>a[i][j];
            }
        }
        cout<<"Transpose Matrix:"<<endl;
        for(int j = 0; j < c; j++){
            for(int i = 0; i < r; i++){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
        for(int i = 0; i < r; i++){
            delete[] a[i];
        }
        delete[] a;
    } else if(choice == 5){
        int n;
        cout<<"Enter order n: ";
        cin>>n;
        cout<<"Identity Matrix:"<<endl;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(i == j){
                    cout<<"1 ";
                } else {
                    cout<<"0 ";
                }
            }
            cout<<endl;
        }
    } else if(choice == 6){
        int r, c;
        cout<<"Enter rows and columns: ";
        cin>>r>>c;
        int **a = new int*[r];
        for(int i = 0; i < r; i++){
            a[i] = new int[c];
        }
        cout<<"Enter matrix:"<<endl;
        bool isIdentity = (r == c);
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                cin>>a[i][j];
                if(i == j && a[i][j] != 1){
                    isIdentity = false;
                }
                if(i != j && a[i][j] != 0){
                    isIdentity = false;
                }
            }
        }
        if(isIdentity){
            cout<<"It is an Identity Matrix"<<endl;
        } else {
            cout<<"It is not an Identity Matrix"<<endl;
        }
        for(int i = 0; i < r; i++){
            delete[] a[i];
        }
        delete[] a;
    } else if(choice == 7){
        int n;
        cout<<"Enter order n: ";
        cin>>n;
        cout<<"Null Matrix:"<<endl;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                cout<<"0 ";
            }
            cout<<endl;
        }
    } else if(choice == 8){
        int r, c;
        cout<<"Enter rows and columns: ";
        cin>>r>>c;
        int **a = new int*[r];
        for(int i = 0; i < r; i++){
            a[i] = new int[c];
        }
        cout<<"Enter matrix:"<<endl;
        bool isNull = true;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                cin>>a[i][j];
                if(a[i][j] != 0){
                    isNull = false;
                }
            }
        }
        if(isNull){
            cout<<"It is a Null Matrix"<<endl;
        } else {
            cout<<"It is not a Null Matrix"<<endl;
        }
        for(int i = 0; i < r; i++){
            delete[] a[i];
        }
        delete[] a;
    }

    return 0;
}
