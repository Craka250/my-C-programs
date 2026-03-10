#include <stdio.h>
#include <math.h>


int main()
{

double principal,rate,time,simpleInterest,compoundInterest;

printf("Enter principal amount:");
scanf("%lf",&principal);

printf("Enter rate:");
scanf("%lf",&rate);

printf("Enter time:");
scanf("%lf",&time);

simpleInterest=(principal*rate*time)/100;
printf("\nsimpleInterest=%.3lf",simpleInterest);

compoundInterest=(principal*rate*time*simpleInterest)/100;
printf("\ncompoundInterest=%.3lf",compoundInterest);

return 0;
}