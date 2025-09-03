#include<stdio.h>
int main(){
int a =5 , b =10;
    printf("before swapping the values :\n");
	printf("a= %d b= %d\n",a,b);
	a=a+b;
	b=a-b;
	a=a-b;
	  printf("before swapping the values :\n");
	printf("a= %d b= %d\n",a,b);
	  return 0;
}
