// Demonstrate bitwise AND, OR, XOR, and shift operators on two integers.

#include<stdio.h>
int main(){
	int num1, num2;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nResults of Bitwise Operations:\n");

    printf("Bitwise AND = %d\n",num1 & num2);
    printf("Bitwise OR = %d\n",num1 | num2);
    printf("Bitwise XOR = %d\n",num1 ^ num2);
    printf("Bitwise Left Shift = %d\n",num1 << 1);
    printf("Bitwise Right Shift = %d\n",num1 >> 1);

    return 0;

}