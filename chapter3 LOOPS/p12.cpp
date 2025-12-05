// program to find the factorial of a number
#include<iostream>
using namespace std;
int main(){
     int fact=1,n;
     cout<<"enter a number"<<endl;
     cin>>n;
     for(int i=1;i<=n;i++){
        fact=fact*i;
     }
     cout<<fact<<endl;
     return 0;
}