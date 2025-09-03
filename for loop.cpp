#include<iostream>
using namespace std;
int main(){
	int arr[7];
	cout<<"Enter 7 number: ";
	for(int i =0; i<7; i++){
		cin >> arr[i];
			}
			cout<<"\nReverse using for loop:";
			for(int i = 6; i >=0; i--){
				cout<<arr[i]<<" ";
			}
			cout<< endl;
			return 0;
}
