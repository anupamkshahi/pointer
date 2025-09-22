#include<iostream>
using namespace std;
int main(){
int a,b;
cout<<"enter 1st positive no."<<endl;
cin>>a;
cout<<"enter 2nd positive no."<<endl;
cin>>b;
if( b>a )
{
    cout<<a<<"+"<<b<<"="<<endl;
    cout<<a+b<<endl;
}
if(a>b)
{
    cout<<a<<"-"<<b<<"="<<endl;
    cout<<a-b<<endl;
}

return 0;
}
