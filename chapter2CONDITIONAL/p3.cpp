// program to input an number an  check its 3 digit or not 
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter an number"<<endl;
    cin>>num;
    if(num>99 && num<=1000){
        cout<<"3 digit number\n";
    }else{
        cout<<"not a 3 digit number";
    }
      return 0;
}