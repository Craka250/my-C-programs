#include <stdio.h>

void addNumbers(int num1,int num2){
	int sum=num1+num2;
	printf("sum of %d and %d is %d\n",num1,num2,sum);
	
}

int main(){

addNumbers(10,20);	
addNumbers(5,15);	
addNumbers(17,90);
addNumbers(99,1000);
	
	return 0;
}