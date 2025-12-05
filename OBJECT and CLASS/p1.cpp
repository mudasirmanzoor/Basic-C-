// basic reletaed to object and class
#include<iostream>
using namespace std;

 class student
 {
     public:
    
    string name;
    int age,roll_number;
    string grade;
 };
 
 int main()
 {
    student s1;
    s1.name="mudasir manzoor";
    s1.age=21;
    s1.roll_number=04;
    s1.grade="A+";

    cout<<s1.age<<" ";
    cout<<s1.name<<" ";
    cout<<s1.roll_number<<" ";
    cout<<s1.grade<<" ";
 }