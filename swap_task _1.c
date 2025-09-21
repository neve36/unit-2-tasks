//Swap the values of two integer variables without using a third variable.
#include<stdio.h>
int main(){
	int a,b;
	printf("Enter two numbers:");
	scanf("%d %d",&a,&b);
	
	printf("\nBefore swapping:a=%d,b=%d\n",a,b);
	
	a=a+b;    //10+20=30
	b=a-b;   //30-20=10
	a=a-b;    //30-10=20
	
	printf("\nAfter swapping:a=%d,b=%d\n",a,b);
	return 0;
	
}