#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array: ";
    cin>>n;

    int arr[n][n];
    cout<<"enter elements of the array : ";
    for(int i= 0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }

    int z=0;//no of zero elements
    int nz=0;//non zero
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]==0){
                z++;
            }
            else nz++;
        }
    }

    if(nz>z) cout<<"It is not a sparse matrix"<<endl;
    else cout<<"a sparse matrix"<<endl;

    int sparse[nz][3];//3 columns for->rows,columns,value
    int k=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]!=0){
                sparse[k][0]=i;
                sparse[k][1]=j;
                sparse[k][2]=arr[i][j];
                k++;
            }
        }
    }


    cout<<"sparse matrix representation is:\n";
    for(int i=0;i<nz;i++){
        for(int j=0;j<3;j++){
            cout<<sparse[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}