#include<stdio.h>
int main()
{
	int prices[]={5,10,15,20,25,30,40,33,49,31,14,99,100,54,38,91,73,24};
	
	printf("%dbytes\n",sizeof(prices));
	
	int i;
	for(i=0;i<sizeof(prices)/sizeof(prices[0]);++i){
		
		printf("%d\n",prices[i]);
	}
	
	return 0;
	}