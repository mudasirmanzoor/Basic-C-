// program to count the digits of a given number
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter a num"<<endl;
    cin>>num;
    int count =0;
    while(num!=0){
        num=num/10;
        count++;
    }
     cout<<count;
     return 0;
}