#include <stdio.h>

void birthday(char name[], int age){
	
printf("Happy birthday dear %s!\n",name) ;
printf("You are %d years old",age);
	
}

int main()
{
	
char name[20]="Natal Wishenga";
//20 is the string size but not constant
int age=19;	

birthday(name, age);

	return 0;
}

	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
