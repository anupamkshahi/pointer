#include<iostream>
using namespace std;

int main(){
    //Array example
    int marks[]={23,45,56,89};

    int Mathsmarks[4];
    Mathsmarks[0]=226;
    Mathsmarks[1]=676;
    Mathsmarks[2]=269;
    Mathsmarks[3]=456;

    cout<<"these are the Mathsmarks"<<endl;
    cout<<Mathsmarks[0]<<endl;
    cout<<Mathsmarks[1]<<endl;
    cout<<Mathsmarks[2]<<endl;
    cout<<Mathsmarks[3]<<endl;

// you can change the value of anray
    marks[2]=58;
    // cout<<"these are the marks"<<endl;
    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;
    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;

    for (int i = 0; i <4 ; i++)
    {
        cout<<"The marks "<< i <<" is "<< marks[i] <<endl;
    }
    // //pointers and array
    // arr[4]=32,99,38,51
    // marks=address of first block
    // &marks=WRONG!
    // p=marks

    // //pointer airthematic
    // address new=address current+i*size(data type)
     int*p=marks;
     cout<<*(p++)<<endl;;
     cout<<*(++p)<<endl;
    //  cout<<"the value of marks [0] is "<<*p<<endl;
    //  cout<<"the value of marks [1] is "<<*(p+1)<<endl;
    //  cout<<"the value of marks [2] is "<<*(p+2)<<endl;
    //  cout<<"the value of marks [3] is "<<*(p+3)<<endl;

    // OR

    //  cout<<"the value of *p is "<<*p<<endl;
    //  cout<<"the value of *(p+1) is "<<*(p+1)<<endl;
    //  cout<<"the value of *(p+2) is "<<*(p+2)<<endl;
    //  cout<<"the value of *(p+3) is "<<*(p+3)<<endl;




    return 0;
}