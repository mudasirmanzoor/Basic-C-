// program to print the square of numbers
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
            cout<<i;
        }
        cout<<endl;
    }
}