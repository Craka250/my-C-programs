#include<stdio.h>

int main()
{
	double prices[]={5.6,10.4,15.7,20.4,25.6,30.8};
	printf("%dbytes\n",sizeof(prices));
	
	int i;
	for(i=0;i<sizeof(prices)/sizeof(prices[0]);++i)
	{
	printf("%lf\n",prices[i]);
    }
	return 0;
}