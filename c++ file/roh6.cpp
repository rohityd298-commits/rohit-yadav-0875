#include<iostream>
// there are two types of header files:
// 1. system header files: It comes with the compiler 
// 2.user defined header files: it is written by the programmer
using namespace std;
int main() {
    int a=4, b=5;
    cout<<"Operators in c++:"<<endl;
    cout<<"Following are the types of operators in c++"<<endl;
    //Arithmatic operators
    cout<<"the value of a+b is"<<a+b<<endl;
    cout<<"the value of a-b is"<<a-b<<endl;
    cout<<"the value of a*b is"<<a*b<<endl;
    cout<<"the value of a/b is"<<a/b<<endl;
    cout<<"the value of a%b is"<<a%b<<endl;
    cout<<"the value of a++ is"<<a++<<endl;
    cout<<"the value of ++a is"<<++a<<endl;
    cout<<"the value of --a is"<<--a<<endl;
    cout<<endl;

    //Assignment Operators --> used to assign value to variables
   // int a=3, b=9;
   // char d='d';

   // comparision Operators
   
    cout<<"Following are the types of operators in c++"<<endl;
    cout<<"the value of a==b is"<<(a==b)<<endl;
    cout<<"the value of a!=b is"<<(a!=b)<<endl;
    cout<<"the value of a>b is"<<(a>b)<<endl;
    cout<<"the value of a<b is"<<(a<b)<<endl;
    cout<<"the value of a<=b is"<<(a<=b)<<endl;
     

    // logical Operators
    cout<<"Following are the types of operators in c++"<<endl;
    cout<<"The value of this logical and Operator ((a==b) && (a<b)) is:"<<((a==b) && (a<b))<<endl;
    cout<<"The value of this logical or Operator ((a==b) || (a<b)) is:"<<((a==b) || (a<b))<<endl;

   
   
    return 0;
}