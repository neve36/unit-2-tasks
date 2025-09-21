//Accept two floating-point numbers and display their sum, difference, and product.

#include<stdio.h>
int main(){
	float num1, num2, sum, difference, product;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    printf("\n-----Results------\n");
    printf("Sum = %.2f\n", sum);
    printf("Difference = %.2f\n", difference);
    printf("Product = %.2f\n", product);

    return 0;
} 