#include<bits/stdc++.h>
using namespace std;

void BubbleSort(int n,int arr[]){
	
	int i,j;
	for (i=0;i<n-1;i++){
		for (j=0;j<n-i-1;j++){
			if (arr[j]>arr[j+1]){
				swap(arr[j],arr[j+1]);
			}
		}
	}
}
void printarr(int size,int arr[]){
	
	int i;
	for(i=0;i<size;i++){
		cout << arr[i] << " ";
	}
}
int main(){
	int n;
	cout << "Enter the no. of elements: ";
	cin >> n;
	int arr[n];
	cout << "Enter the elements:" <<endl;
	for (int i=0;i<n;i++){
		cin >> arr[i];
	}
	BubbleSort(n,arr);
	cout << "Array after swapping: "<<endl;
	printarr(n,arr);
	return 0;
}