//Create a program that stores a student’s name, age, and grade in variables and displays them. 
#include<stdio.h>
int main(){
	char name[20] = "Nevethaa";   
    int age = 18;                 
    char grade = 'A';             

    printf("----- Student Information -----\n");
    printf("Name  : %s\n", name);//as we used array %s is used
    printf("Age   : %d\n", age);
    printf("Grade : %c\n", grade);

    return 0;
	
}