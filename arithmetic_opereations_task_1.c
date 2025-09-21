// Input two numbers and perform all arithmetic operations (+, −, ×, ÷, %).

#include<stdio.h>
int main(){
    int num1, num2;   


    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nResults of Arithmetic Operations:\n");

    printf("Addition = %d\n",num1 + num2);
    printf("Subtraction = %d\n",num1 - num2);
    printf("Multiplication = %d\n",num1 * num2);

    if (num2 != 0) 
	{
        printf("Division = %d\n",num1 / num2);
        printf("Modulus = %d\n",num1 % num2);
    }
    else
    {
        printf("Division and Modulus not possible (denominator is 0).\n");
    }

    return 0;
}



