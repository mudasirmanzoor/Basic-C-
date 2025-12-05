// program to calculate the volume of a sphere
#include<iostream>
using namespace std;
int main(){
    float radius,volume;
    cout<<"enter the radius of a sphere"<<endl;
    cin>>radius;
    volume = 4*(3.14*radius*radius*radius)/3;
    cout<<volume;
    return 0;
}