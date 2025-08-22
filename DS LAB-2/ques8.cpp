#include<iostream>
using namespace std;
int main(){
    cout<<"enter size of array: ";
    int n;
    cin>>n;

    int arr[n];
    cout<<"enter elements of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int count=0;
    for(int i=0;i<n;i++){
        bool duplicate=false;
        for(int j=0;j<i;j++){
            if( arr[i]==arr[j]) {
            duplicate=true;
            break;
            }

        }
        if(duplicate==false)
        count++;
    }
    cout<<"no of distinct elements in the array are: "<<count<<endl;
    return 0;
}
