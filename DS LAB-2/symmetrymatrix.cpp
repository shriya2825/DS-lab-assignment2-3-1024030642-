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
    int a=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if (arr[i][j]==arr[j][i]) a++;
        }
    }

    if (a!=0) cout<<"symmetry matrix";
    else cout<<"not symmetry matrix";
    return 0 ;
}