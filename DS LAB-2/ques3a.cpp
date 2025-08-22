#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter no of elements in an array: ";
cin>>n;

int arr[n];
cout<<"values of elements: ";
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int missing =-1;
for(int i=0;i<n;i++){
    if(arr[i]!=i+1){
        missing=i+1;
        break;
    }
}
if(missing!=-1){
    cout<<"missing number: "<<missing<<endl;
}
else cout<<"not found";
return 0;
}