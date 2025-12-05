//program to print the another pattern of an square
#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter the number of rows"<<endl;
    cin>>m;
    cout<<"enter the number of columns"<<endl;
    cin>>n;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cout<<i,j;
        }
        cout<<endl;
    }
}