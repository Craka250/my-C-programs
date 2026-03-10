#include <stdio.h>
int main(){
int age[]={5,2,20,10,15,9,32,35,67};
/*age[0]=50;
printf("%d\n",age[0]);
printf("%d\n",age[1]);
printf("%d\n",age[2]);
printf("%d\n",age[3]);
printf("%d\n",age[4]);
printf("%d",age[5]);*/
	printf("%dbytes",sizeof(age));
	int i;
	for(i=0;i<sizeof(age)/sizeof(age[0]);++i){
		
	printf("%d\n",age[i]);
	}
	
	
	
	

	return 0;
}
