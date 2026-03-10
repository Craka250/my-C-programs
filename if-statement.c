#include <stdio.h>
int main(){
	
	int age;
	printf("Enter your age:");
	scanf("%d",&age);
	
	if(age>=18){
		printf("you are elligible to vote");
	}
	else if (age==0){
		printf("you cant vote");
	}
	
	else if(age<0){
	printf("you havent been born yet");
	}
		else {
			printf("you are not elligible to vote");
		}
	
	
	return 0;
}