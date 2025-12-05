// program to input an number and check its divisible by 5 qand 3
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter any number"<<endl;
    cin>>num;
    if(num%5==0 && num%3==0){
        cout<<"its divisible";
    }else{
        cout<<"not divisible";
    }
      return 0;
}