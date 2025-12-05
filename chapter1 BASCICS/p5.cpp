// program to calculate the simle intrest
#include<iostream>
using namespace std;
int main(){
    float y,r,p,si;
    cout<<"enter principle,year,rate"<<endl;
    cin>>p>>y>>r;
    si=p*y*r/100;
    cout<<si;
    return 0;
}