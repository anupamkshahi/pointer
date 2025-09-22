#include<bits/stdc++.h>
using namespace std;
int main(){
    int age;
    cin>>age;
    if(age>18){
        cout<<"I am adult and eligible for vote";
    }else{
        cout<<"I am not an adult and not eligible for vote";
    }
    return 0;
}