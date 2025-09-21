//Write a program that reads a single character and checks if it is a vowel or consonant.

#include<stdio.h>
int main(){
	char ch;
	printf("Enter a character:");
	scanf("%c",&ch);
	
	if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
	{
		printf("'%c' is vowel\n",ch);
	}
	else
	{
		printf("'%c' is constant\n",ch);
	}
	return 0;
	
}