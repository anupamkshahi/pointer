#include<iostream>
using namespace std;

int binarySearch(int arr[], int size,int key){
    int start=0;
    int end=size-1;

    int mid=(start+end)/2;

    while(start<=end){
        if(arr[mid]==key){
            return mid;
        }
        //go to right wala part 
        if(key>arr[mid]){
            start=mid+1;
        }
        else{
            mid(start+end)/2;
        }
    }
}
int main(){
     int eve[6]={2,4,6,8,12,16};
     int odd[5]={3,8,11,14,16};

     int index=binarySearch(even,6,20);

     cout<<"index of 18 is "<<end Index<<endl;

     int oddIndex=binar Search(odd,5,20);

     cout<<"index of 20 is"<< odd Index<<end; 
}