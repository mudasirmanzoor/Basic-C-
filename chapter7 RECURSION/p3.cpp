// program to print sum from 1 to n
#include<iostream>
using namespace std;
int sum(int n){
    if(n==1)return 1;
    return n+sum(n-1);
}

int main(){
    int n;
   cout<<"enter n"<<endl;
   cin>>n;
   cout<<sum(n);
   return 0;

}