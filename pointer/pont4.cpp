#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4};
    cout<<*arr<<endl;

    int a=10,b=5;
    int* ptr=&a;
    ptr=&b;
    cout<<*ptr<<endl;
    return 0;
}