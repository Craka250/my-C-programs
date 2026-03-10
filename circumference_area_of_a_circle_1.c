#include <stdio.h>
#include <math.h>
int main(){
	
double PI=3.14159;//PI is constant
double radius,circumference,area;

printf("Enter radius:");
scanf("%lf",&radius);

circumference=(2*PI*radius);//2radius is similar to Diameter
printf("\nCircumference=%.3lf",circumference);

area=(PI*radius*radius);
printf("\nArea=%.3lf",area);
	
	return 0;
}