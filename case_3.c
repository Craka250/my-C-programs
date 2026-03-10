#include <stdio.h>

int main(){
	
int number;
printf("Enter Number btwn 1 to 7:\n");
scanf("%d",&number);

switch(number){
	
case 1:
case 2:
case 3:
case 4:
case 5:
 printf("Weekday");
 break;
 
case 6:
case 7:
 printf("Weekend");		
break;
	
	default:
	printf("Invalid number!");
}
	return 0;
}