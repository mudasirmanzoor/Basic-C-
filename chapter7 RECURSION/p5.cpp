// program to make a function which calculates a raised power b using recursion
// program to print sum from 1 to n
#include<iostream>
using namespace std;
int power(int a, int b){
    if(b==0)return 1;
    return a*power(a,b-1);
}

int main(){
    int a;
   cout<<"enter n"<<endl;
   cin>>a;
   int b;
   cout<<"enter n"<<endl;
   cin>>b;
   cout<<power(a,b);

}