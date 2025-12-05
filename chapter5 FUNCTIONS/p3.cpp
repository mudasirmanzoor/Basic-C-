// program to add two numbers
#include<iostream>
using namespace std;
int sum(int a,int b){
    cout<<a+b;
}
int main(){
    int a,b;
    cout<<"enter a"<<endl;
    cin>>a;
    cout<<"enter b"<<endl;
    cin>>b;
    sum(a,b);
}