#include<iostream>
using namespace std;
int main()
{
char n;
float x,y;
cout<<"enter number:add,subtract,multiply,divide:";
cin>>n;
cout<<"enter number:";
cin>>x>>y;
if(x+y){
    cout<<x<<"+"<<y<<"="<<x+y<<endl;
}
if(x-y){
    cout<<x<<"-"<<y<<"="<<x-y<<endl;
}
if(x*y){
    cout<<x<<"*"<<y<<"="<<x*y<<endl;
}
if(x/y){
    cout<<x<<"/"<<y<<"="<<x/y<<endl;
}

return 0;
}