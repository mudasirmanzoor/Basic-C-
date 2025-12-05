// program to print the star triangle but ulta
#include<iostream>
using namespace std;
int main(){
    int i,j,n;
    cout<<"enter number of rows"<<endl;
    cin>>n;
    for(i=1;i<=n;i++){
    for(j=1;j<=n-i+1;j++){
        cout<<"*";
    }
      cout<<endl;
    }
      return 0;
}