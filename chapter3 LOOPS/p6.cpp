// program to display the GP 1,2,4,8,16,32.... up to n terms
#include<iostream>
using namespace std;
int main(){
    int num,i,a=1;
    cout<<"enter num"<<endl;
    cin>>num;
    for(i=0;i<=num;i++){
     cout<<a<<endl;
      a=a*2;
          
        }
        
    
      return 0;
}