#include <stdio.h>
int main()
{
/*	int num=5;
	do{
		printf("%d\n",num);
		num=++num;
	}
	while(num<5);*/
	
	int num=0;
	int sum=0;
	printf("Enter number above zero");
	scanf("%d",&num);
	do{
		sum=sum+num;
	}
	while(num>0);
	
	
	
	
	return 0;
}