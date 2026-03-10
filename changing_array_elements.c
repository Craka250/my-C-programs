#include <stdio.h>

int main(){
	
int age[]={50,20,23,78,45};
age[3]=87;
age[0]=10;	
age[4]=90;
	printf("%d\n",age[0]);
	printf("%d\n",age[1]);	
	printf("%d\n",age[2]);	
	printf("%d\n",age[3]);	
	printf("%d",age[4]);	
	
	return 0;
}