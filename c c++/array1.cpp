#include<iostream>
using namespace std;
int main(){
    int marks[6]={3,8,-1,0,-9,81};
    int smallest=INT_MAX;
    for(int i=0;i<6;i++){
        if(marks[i]<smallest){
            smallest=marks[i];
        }
    }
    cout<<"smallest = "<<smallest<<endl;
}