#include<iostream>
using namespace std;

int missingelement(int arr[],int n){
    int left=0;
    int right=n-1;
    int start=arr[0];
    while(left<=right){
        int mid=(left+right)/2;
        int expected=mid+start;
        if(arr[mid]==expected) left=mid+1;
        else right=mid-1;
    }
    return left+start;
}
int main(){
    int size;
    cout<<"size of the array: ";
    cin>>size;
    
    int arr[size];
    cout<<"elements are: ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    int missing=missingelement(arr,size);
    cout<<"missing element is: "<<missing<<endl;
    return 0;

}