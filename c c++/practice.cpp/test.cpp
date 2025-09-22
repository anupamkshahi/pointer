#include<iostream>
using namespace std;
int c=45;
int main(){
    

    int a,b,c;
    cout<<"enter the value of a is"<<endl;
    cin>>a;
    cout<<"enter the value of b is"<<endl;
    cin>>b;
    c= a+b;
    cout<<"the sum of a and b is"<<c<<endl;
    cout<<"the global c is"<<::c;  
}