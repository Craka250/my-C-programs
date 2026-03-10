#include <stdio.h>
#include <math.h>
int main(){
	
double a,b,c;//sides of the triangle

printf("Enter side a:");
scanf("%lf",&a);

printf("Enter side b:");
scanf("%lf",&b);

c=(sqrt(a*a+b*b));
printf("\nside C=%.2lf",c);
	
	return 0;
}