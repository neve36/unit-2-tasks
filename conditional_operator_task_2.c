// Use a conditional operator (?:) to check whether a number is positive, negative, or zero. 

#include<stdio.h>
int main(){
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    (num > 0) ? printf("%d is Positive\n", num) :
    (num < 0) ? printf("%d is Negative\n", num) :
                printf("%d is Zero\n", num);

    return 0;
}