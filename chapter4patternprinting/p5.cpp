// program to print the square of an small alphabet
#include<iostream>
using namespace std;
int main(){
    int m,n,i,j;
    cout<<"enter the number of rows"<<endl;
    cin>>m;
    cout<<"enter the number of columns"<<endl;
    cin>>n;
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            cout<<(char)(j+96);
        }
        cout<<endl ;
    }
}