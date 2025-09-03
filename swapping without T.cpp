#include<iostream>
using namespace std;
int main(){
int a =2 , b =3, c =4;
    cout<<"before swap : a="<<a<<"b="<<b<<"c="<<c<<endl;
	a = a+b+c;
         c =a-(b+c);
         b =a-(b+c);
         a =a-(b+c);
   cout<<"AFTER swap : a="<<a<<"b="<<b<<"c="<<c<<endl;
	  
	  return 0;
}
