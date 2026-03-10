#include <stdio.h>

int main(){
	
float temperature;
printf("Enter Temperature:\n");
scanf("%f",&temperature);

if(temperature>=0&&temperature<=30)
{
	printf("the weather is good");
}
else {
	printf("the weather is bad");
}

	return 0;
}