// Define a symbolic constant using #define for Pi and calculate the area of a circle.

#include<stdio.h>
#define pI 3.14
int main(){
	float radius,area;
	
	printf("Enter the radius of the circle:");
	scanf("%f",&radius);
	
	area=pI*radius*radius;
    printf("Area of the circle is: %.2f\n",area);
	
	return 0;	
} 