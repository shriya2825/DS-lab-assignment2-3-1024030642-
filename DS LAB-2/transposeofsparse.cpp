#include<iostream>
using namespace std;
int main(){
   int sparse[4][3]={{2,3,4},{1,0,8},{0,2,7},{1,1,5}};

   int transpose[50][3];
   int k=1;
   for(int z=0;z<sparse[0][1];z++){
    for(int i=1;i<=sparse[0][2];i++){
        if(sparse[i][1]==z){
            transpose[k][0]=sparse[i][1];
            transpose[k][1]=sparse[i][0];
            transpose[k][2]=sparse[i][2];
            k++;
        }
    }
    transpose[0][0]=sparse[0][1];
    transpose[0][1]=sparse[0][0];
    transpose[0][2]=sparse[0][2];
   }
   cout<<"transpose of sparse matrix,\n";
   cout<<"rows columns value\n"; 
   for(int x=0;x<k;x++){
     cout<< transpose[x][0]<<"\t"<<transpose[x][1]<<"\t"<<transpose[x][2]<<endl;
   }
   return 0;
}