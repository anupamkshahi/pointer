#include<iostream>
using namespace std;

int getMax(int num[],int n){
    int main()
        for(int i=0;i<n;i++){
         if(num[i]>max){
             max=num[i];
        }
    }
     
    
    //returning max value
    return max;
}

//if num is less than value
// int getMax(int num[],int n){
//     int min=int_max;
//     for(int i=0;i<n;i++){
//        if(num[i]>min){
//             min=num[i];
//         }
//     }
//    //returning min value
//         return min;
//}
int main(){
    int size;
    cin>>size;
    int num[100];
//taking input
    for(int i=0;i<<size;i++){
        cin>>num[i];
    }

    cout<<"Maximum value is"<<getMax(num,size)<<endl;
    cout<<"Minimum value is"<<getMin(num,size)<<endl;
    
}