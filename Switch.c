#include <stdio.h>
int main()
{
char grade;
printf("enter grade:\n");
scanf("%c",&grade);

switch (grade){

 case 'A':
	printf("perfect");
	break;
	
	case'B':
	printf("good");
	break;
	
	case 'C':
	printf("okay");
	break;
	
	case'D':
	printf("not an E");
	break;
	
	case 'E':
	printf("failed");
	break;
	
	default:
	printf("invalid!");
	
		
}
	
		
	return 0;
}