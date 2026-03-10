#include <stdio.h>

void birthday(char name[],int age){
	
	printf("Hapybirthday dear %s\n",name);
	printf("Yuo are %d years old",age);
	
}

int main(){
	int age=20;
	char name[25]="Job Ochieng";
	
	
	birthday(name,age);
	
	return 0;
}