#include<iostream>
using namespace std;
int main(){
    int arr[]={2,4,7,10,12};
    int x;
    cout<<"enter the integer which you want to search: ";
    cin>>x;
    int low=0;
    int high=4;
    int result=-1;

    while(low<=high){
        int mid=(low+high)/2;
        if(x==arr[mid]){
            result=mid;
            break;
        }
        else if (x<arr[mid]) high=mid-1;
        else low=mid+1;
    }
    if(result!=-1){
        cout<<"element found at index: "<<result<<endl;
    }
    else cout<<"element not found";
    return 0;

}
