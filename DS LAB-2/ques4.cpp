#include<iostream>
#include<cstring>//strcat
#include<algorithm>
using namespace std;

//concatenate
void concatenate(){
     char str1[100]= "hello, ";
     char str2[]="world";

     strcat(str1,str2);

     cout<<"concatenated string : "<<str1<<endl;

}
//reverse
void reverse(){
    string s;
    cout<<" enter a string: ";
    getline(cin,s);
    //cin>>s; ->this will only input first word
    
    reverse(s.begin(),s.end());
    cout<<"reversed string: "<<s<<endl;
}

void vowels(){
    char str[100],result[100];
    int j=0;

    cout<<"enter a string: ";
    cin.getline(str,100);

    for(int i=0;str[i]!='\0';i++){
        char ch=str[i];
        if(!(ch=='a'|| ch=='e'||ch=='i'|| ch=='o'||ch=='u'|| ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')) {
            result[j]=str[i]; //copy only non vowels
            j++;
        }
    }
    result[j]='\0'; //end the new string

    cout<<"string withour vowels: "<< result<< endl;
    
}
void alphabetical(){
    int n;
    cout<<"enter no of string: ";
    cin>>n;
    string arr[n];

    cout<<"enter strings: "<<endl;
    for(int i=0;i<n;i++){
       getline(cin,arr[i]);
    }
    sort(arr,arr+n);

    cout<<"strings in alphabetical order: "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
}
void changecase(){
    char ch;
    cout<<"enter an uppercase character: ";
    cin>>ch;

    cout<<"lowercase: "<<char(tolower(ch))<<endl;

}


int main(){

    // concatenate();
    // reverse();
    // vowels();
    // alphabetical();
    changecase();

     return 0;



}
