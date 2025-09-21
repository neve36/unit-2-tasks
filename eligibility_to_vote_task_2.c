// Write a program to check if a person is eligible to vote (age = 18) using relational and logical operators.

#include<stdio.h>
int main(){
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18 && age <= 120)
   {
        printf("You are eligible to vote.\n");
    }
    else if (age < 18 && age >= 0)  
	{
        printf("You are NOT eligible to vote.\n");
    }
    else  
	{
        printf("Invalid age entered!\n");
    }

    return 0;

} 
