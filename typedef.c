#include <stdio.h>

typedef struct person{
	int age;
	double salary;
}person;

int main(){
	int age;
	double salary;
	
	person bro;
	person code;
	
	bro.age=35;
	bro.salary=2346.783;
	
	code.age=50;
	code.salary=2378.784;
	
	printf("%dyears\n",bro.age);
	printf("$%.3lf\n\n",bro.salary);
	
	printf("%dyears\n",code.age);
	printf("$%.3lf\n",code.salary);
	
		return 0;
}