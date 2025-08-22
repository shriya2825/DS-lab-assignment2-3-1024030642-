#include<iostream>
using namespace std;

int main(){
    cout<<"enter size of array: ";
    int n;
    cin>>n;

    int arr[n][n];
    cout<<"enter elements of the array: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }

    cout<<"tridiagonal matrix: \n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if (i==j || i==j+1|| i==j-1){
                cout<<arr[i][j]<<" ";
            }
            else 
            cout<<0<<" ";
        }
        cout<<endl;
    }
    return 0;
}