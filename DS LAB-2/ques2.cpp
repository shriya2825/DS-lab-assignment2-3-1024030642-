#include<iostream>
using namespace std;
int main(){
    int arr[]={64,34,25,12,22,11,90};
    int i,j,temp;

    for(i=0;i<7;i++){
        for(int j=0;j<i;j++){
            if (arr[j]>arr[i]){
                temp=arr[j];
                arr[j]=arr[i];
                arr[i]=temp;
            }
        }
    }
    cout<<"sorted array: ";
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
