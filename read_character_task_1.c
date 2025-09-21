// Use getchar() and putchar() to read a character from the user and display it.

#include<stdio.h>
int main(){
	char ch;

    printf("Enter a character: ");

    ch = getchar();

    printf("You entered: ");
    putchar(ch); // to display character we use putchar()
    printf("\n");

    return 0;
}