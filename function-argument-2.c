#include <stdio.h>

void calculateSquare(int number){
	
	int square=number *number;
	printf("square of %d is %d\n ",number,square);
}
int main()
{
	
	calculateSquare(1);
	calculateSquare(2);
	calculateSquare(3);
	calculateSquare(4);
	calculateSquare(5);
	calculateSquare(6);
	calculateSquare(7);
	calculateSquare(8);
	calculateSquare(9);
	
	return 0;
}