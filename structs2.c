#include <stdio.h>

struct player{
	char name[20];
 int age;
 double salary;
};

int main(){
	char name[20];
int age;
double salary;
	
/*struct*/ player player1;	
/*struct*/ player player2;	
	
//	player1.name="bro";
	player1.age=25;
	player1.salary=1209387.37;
	
//	player2.name="code";
	player2.age=23;
	player2.salary=3463783.98;
	
//	printf("%s\n",person1.name);
	printf("%dyears\n",player1.age);
	printf("$%.3lf\n\n",player1.salary);
	
//	printf("%s\n",person2.name);
	printf("%dyears\n",player2.age);
	printf("$%.3lf\n",player2.salary);
	
	return 0;
}