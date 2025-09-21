// Input a date in the format dd/mm/yyyy and display it in the format yyyy-mm-dd.

#include<stdio.h>
int main(){
	int day, month, year;

    printf("Enter date in dd/mm/yyyy format: ");
    scanf("%d/%d/%d", &day, &month, &year);

    printf("Date in yyyy-mm-dd format: %.4d-%.2d-%.2d\n", year, month, day);

    return 0;
}