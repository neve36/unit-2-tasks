// Display a floating-point number with 2 decimal places, 4 decimal places, and in scientific notation.

#include<stdio.h>
int main(){
	float num;

    printf("Enter a floating-point number: ");
    scanf("%f", &num);

    printf("\nNumber with 2 decimal places: %.2f\n", num);
    printf("Number with 4 decimal places: %.4f\n", num);
    printf("Number in scientific notation: %e\n", num);

    return 0;
}
