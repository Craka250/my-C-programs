#include <stdio.h>

int main(){
	
int age[4];
int i;
for(i=0;i<5;++i){
	printf("Enter 5 integers:\n");
	scanf("%d\n",&age[i]);
}	
	
	for(i=0;i<5;++i){
		printf("%d\n",age[i]);
	}

	return 0;
}