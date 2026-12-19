#include<bits/stdc++.h>
using namespace std;
int main(){
    //   /*******Build in Data types  ********/
  /*int a,b,c;
    
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"Enter the value of b:"<<endl;
    cin>>b;
    cout<<"the sum is"<<c<<endl;
    cout<<"the global c is "<<::c;  // :: this is indicate  that ouput of c is global value.
    
     /*******float ,double and long double literals ********/
  /*  float d=34.4f;
     long double e = 34.4l;

    cout<<"The value of d is "<<d<<endl"the value of e is"<<e<<endl;  */
    // ********** Referance variables********
    float x = 455;
    float & y= x;
    cout<<x<<endl;
    cout<<y<<endl;
    // ******* typecasting **********//
    int a = 45 ;  // intiger value ko float mein convert kr sakte h,  esi ko typecasting kahte h
    float b = 36.45;
    cout<<"The value of a is "<<(float)a;
    cout<<"The value of b is "<<(int)b;
    int c = int (b);
    return 0;

}