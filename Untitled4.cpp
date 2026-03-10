#include <stdio.h>

void calculatesquare(int number){
	int square=number*number;
	printf("squareof%d=%d\n",number,square);
}
int main()
{
calculatesquare(4);	
calculatesquare(3);	
calculatesquare(2);	
	
	return 0;
}