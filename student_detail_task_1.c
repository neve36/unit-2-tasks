// Write a program that asks the user for their name, age, and marks, then prints them in a formatted way.

#include<stdio.h>
int main(){
	char name[20];
	int age;
	float marks;
	
	printf("Enter your name:");
	scanf("%s",&name);
	
	printf("Enter your age:");
	scanf("%d",&age);
	
	printf("Enter your mark:");
	scanf("%f",&marks);
	
	printf("\n-----STUDENTS DETAILS-----\n");
	printf("\nName: %s",name);
	printf("\nAge: %d",age);
	printf("\nMarks: %f",marks);
	
	return 0;
} 