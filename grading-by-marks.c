#include <stdio.h>
int main(){
	
int num;//marks scored per unut
printf("Enter Number:");
scanf("%d",&num);

if(num>=70&&num<=100)
	{
		printf("A");
	}
	else if(num>=60&&num<70)
	{
		printf("B");
	}
	else if(num>=50&&num<60)
	{
		printf("C");
	}
	else if(num>=40&&num<50)
	{
		printf("D");
	}
	else if(num>=0&&num<40)
	{
		printf("E");
	}
	else{
		printf("INVALID NUMBER!");
	}
	
	return 0;
}