//Write a program that converts a floating-point number to an integer and shows the difference.

#include<stdio.h>
int main(){
    float num;     
    int intNum;    
    float diff;    

    printf("Enter a floating-point number: ");
    scanf("%f", &num);

    intNum = (int)num;

    
    diff = num - intNum;
    
    printf("\nOriginal floating-point number = %.2f", num);
    printf("\nConverted integer value        = %d", intNum);
    printf("\nDifference (num - intNum)      = %.2f\n", diff);

    return 0;
}
