//there are 2 types of header files:
//1.system header files:it comes with the compiler
#include<iostream>
//2.user defined header files:it is written by the compiler
//#include"this.h"----//this will produce an error if this.h is not present in the current in the directory
using namespace std;  
int main(){
    int a=3, b=5;
    cout<<"operators in c++"<<endl;
    cout<<"following are the types of operators in c++"<<endl;
    //arithematic operators
    cout<<"the value of a+b is "<<a+b<<endl;
    cout<<"the value of a-b is "<<a-b<<endl;
    cout<<"the value of a*b is "<<a*b<<endl;
    cout<<"the value of a/b is "<<a/b<<endl;
    cout<<"the value of a%b is "<<a%b<<endl;
    cout<<"the value of a++ is "<<a++<<endl;
    cout<<"the value of a-- is "<<a--<<endl;
    cout<<"the value of ++a is "<<++a<<endl;
    cout<<"the value of --a is "<<--a<<endl;
    cout<<endl;

    //Assignment operator-->used to assign values to variable
    //int a=2,b=3;
    //char d='d';

    //comparision operator
    cout<<"following are the comparision operator"<<endl;
    cout<<"the values a==b is "<<(a==b)<<endl;
    cout<<"the values a!=b is "<<(a!=b)<<endl;
    cout<<"the values a<b is "<<(a<b)<<endl;
    cout<<"the values a>b is "<<(a>b)<<endl;
    cout<<"the values a<=b is "<<(a<=b)<<endl;
    cout<<"the values a>=b is "<<(a>=b)<<endl;
    cout<<endl;

    //logical operator
     cout<<"following are the logical operator"<<endl;
    cout<<"the values of this logical and operator ((a==b)&&(a<b)) is: "<<((a==b)&&(a<b))<<endl;
    cout<<"the values of this logical or operator ((a==b)||(a<b)) is: "<<((a==b)||(a<b))<<endl;
    cout<<"the values of this logical not operator (!(a==b)) is: "<<(!(a==b))<<endl;
    return 0;
}   