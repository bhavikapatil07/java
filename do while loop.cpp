#include<iostream>
using namespace std;
int main(){
	int arr[7];
	cout<<"Enter 7 number: ";
	for(int i =0; i<7; i++){
		cin >> arr[i];
			}
			cout<<"\nReverse using do-while loop:";
			int i=6;
			do{
				cout<<arr[i]<<"";
				i--;
			}
			while(i>=0);
		cout<< endl;
			return 0;
}
	
