#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"tell me your age"<<endl;
    cin>>age;
    //selection control structure-if-else 
    // if (age<18){
    //   cout<<"you can not come to the party"<<endl;
    // }
    // else if(age==18){
    //   cout<<"you are a kid and you can get a kid pass to come to the party"<<endl;
    // }
    // else {
    //   cout<<"you can come to the party"<<endl;
    // }
 //selection control structure- switch case statements
 switch (age)
 {
 case 10:
  /* code */
  cout<<"you are 10"<<endl;
  break;

 case 18:
  /* code */
  cout<<"you are 18"<<endl;
  break;

  case 20:
  /* code */
  cout<<"you are 20"<<endl;
  break;
 default:
 cout<<"no special cases"<<endl;
  break;
 }
 cout<<"done with switch cases"<<endl;

    
    
      return 0;
}