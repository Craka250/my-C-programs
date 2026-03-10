#include <stdio.h>

int main(){

int i;
for(i=0;i<=20;++i){
	
	if(i==16){
		
		break;	//terminates/exits a loop entirely
	}
	
	else if(i==5){
		continue;//skips the current iteration of the loop and starts the loop with the next iteration
	}
		printf("%d\n",i);
}	
	
	return 0;
}