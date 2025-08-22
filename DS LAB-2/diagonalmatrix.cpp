#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no of rows and columns: ";
    cin>>n;
    
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<"diagonal matrix: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if (i==j)  cout<<arr[i][j];
        }
        cout<<endl;
    }
    

}