/*BITWISE OPERATORS(arevspecial operators used in bit level programing[binary is important here])
AND = &,OR = |,XOR =  ,LEFT SHIFT= <<,RIGHT SHIFT= >>.
*/
#include <stdio.h>
int main(){
	
	int x,y,z;
	x=6;
	y=12;
	z=0;
	
	z=x&y;
	printf("AND=%d\n",z);
	
	z=x|y;
		printf("OR=%d\n",z);
		
	//	z=<< 1;
	//		printf("LEFT SHIFT=%d\n",z);
	
	return 0;
}