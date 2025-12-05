// program to print the pattern of star of rectangle
#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter the number of rows"<<endl;
    cin>>m;
    cout<<"enter the number of columns"<<endl;
    cin>>n;
    for(int i=1;i<=m;i++){
     for(int i=1;i<=n;i++){
        cout<<"*";
     }
       cout<<endl;
    }
      return 0;
}