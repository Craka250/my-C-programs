#include <stdio.h>

int main(){
	
int age[]= { 5,3,9,8,7};

printf("%d\n",age[0]);
printf("%d\n",age[1]);
printf("%d\n",age[2]);
printf("%d\n",age[3]);
printf("%d\n",age[4]);	
	
	printf("\n");
 age[0]=10;
 age[1]=20;	
 age[2]=4;
 age[3]=1;	
 age[4]=2;

printf("%d\n",age[0]);
printf("%d\n",age[1]);
printf("%d\n",age[2]);
printf("%d\n",age[3]);
printf("%d\n",age[4]);

	return 0;
}