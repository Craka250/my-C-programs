#include <stdio.h>

void calculateSquareroot(int num){
int	result=sqrt(num);

printf("Squareroot of %d is%d",num,result);
	
}

int main(){

calculateSquareroot(4);	
calculateSquareroot(9);
calculateSquareroot(16);	
calculateSquareroot(25);
calculateSquareroot(36);
calculateSquareroot(49);
	
	return 0;
}