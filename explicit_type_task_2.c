//Divide two integers and display the result as a float using explicit type casting.

#include<stdio.h>
int main(){
	int num1, num2;   
    float result;     
    
    printf("Enter two integers: ");  //numerator and denomenator
	scanf("%d %d", &num1, &num2);

    if (num2 != 0) 
	{
        result = (float)num1 / num2;
    } 
	else 
	{
    	printf("Error! Division by zero is not allowed.\n");
    }
    printf("\nDivision Result = %.2f\n", result);
    return 0;
}

