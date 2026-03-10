#include <stdio.h>

int main(){
	
//checks if one condition is true	
float temp;
printf("Enter Temp:\n")	;
scanf("%f",&temp);

if(temp<=0||temp>=30)
{
	printf("the weather is bad");
}
	
	else{
		printf("the weather is good");
	}
	
	return 0;
}