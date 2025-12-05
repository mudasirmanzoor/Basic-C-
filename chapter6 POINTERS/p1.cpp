// swap two numbers using call by refrence method
#include<iostream>
using namespace std;
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int x=12;
    int y=45;
    cout<<"numbr before swapping are "<<x<<" "<<y<<endl;
    swap(&x,&y);
    cout<<"number after swapping are "<<x<<" "<<y<<endl;
}