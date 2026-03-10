#include <stdio.h>

int main(){
	
double prices[]	={10.0,17.2,34.4,54.5,20.9};

int i;
for(i=0;i<5;++i){
	printf("%.2lf\n",prices[i]);
}
printf("\n");

int age[]={10,17,5,20,15};
int j;
for(j=0;j<5;++j){
	printf("%d\n",age[j]);
}


	return 0;
}