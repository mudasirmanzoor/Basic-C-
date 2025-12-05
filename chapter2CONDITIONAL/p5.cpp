// program to make a simple calculator which will perfor add,sub,multp,div usinf switch case op
#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    char op;
    cout<<"enter number 1"<<endl;
    cin>>num1;
     cout<<"enter number 2"<<endl;
      cin>>num2;
     cout<<"enter operation"<<endl;
     cin>>op;
    switch (op){
        case '+':
        cout<<num1+num2;
        break;

        case '-':
        cout<<num1-num2;
        break;

        case '*':
        cout<<num1*num2;
        break;

        case '/':
        cout<<num1/num2;
        break;

        default:
        cout<<"invalid option\n";
    }
      return 0;
}