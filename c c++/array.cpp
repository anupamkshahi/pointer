 #include<iostream>
 using namespace std;
// //hold
void printArray(int arr[],int size){
       cout<<"printing an array"<<endl;
     for(int i=0;i<size;i++){
        cout<<arr[i]<<" "; 
    }
    cout<<"printing done"<<endl;
}

 int main(){
     //declare 
     int number[15];
     //accessing an array
     cout<<"value at 14 index"<<number[14]<<endl;
     //cout<<"value at 20 index"<<number[20]<<endl;
    
     //initialising an array
    int second[3]={5,6,7};
         //accessing an array
    cout<<"value at 2 index"<<second[2]<<endl;

    int third[15]={2,7};

     int n=15;
    printArray(third,15);

    int thirdSize=sizeof(third)/sizeof(int);
    cout<<"size of third is"<<thirdSize<<endl;

     //initialising all location with 0
     int fourth[10]={0};
     n=10;
     printArray(fourth,10);

     //initialising all location with 1[not possible with below line]
     int fifth[10]={1};
     n=10;
     printArray(fifth,10);

     int fifthSize=sizeof(fifth)/sizeof(int);
     cout<<"size of fifth is"<<fifthSize<<endl;


     char ch[5]={'a','b','c','r','p'};
     cout<<ch[3]<<endl;
     cout<<"printing an array"<<endl;
     for(int i=0;i<5;i++){
        cout<<ch[i]<<" ";
     }
    cout<<"printing done"<<endl;
    double firstdouble[5];
    float firstfloat[6];
    bool firstbool[9];

    cout<<"everything is fine"<<endl;
     return 0;
 }






