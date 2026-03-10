/*structures(STRUCT)
is a collection of variables under a single name (its like a container that holds related data together)
syntax:
	struct person{
	members of the struct;
	};
	USED BEFORE THE MAIN FUNCTION
	*/
#include <stdio.h>
#include <string.h>

struct employee{
	char name[20];
	int age;
	double salary;	
};

int main(){
	char name[20];
	int age;
	double salary;
	
	struct employee employee1;
	struct employee employee2;


	employee1.age=19;
	employee1.salary=990099;
strcpy(employee1.name,"Natal Wishenga");	

	employee2.age=20;
	employee2.salary=217863;
	strcpy(employee2.name,"Job Ochieng");

	printf("%d\n",employee1.age);
	printf("%.3lf\n",employee1.salary);
	printf("%s\n\n",employee1.name);
	
	printf("%d\n",employee2.age);
	printf("%.3lf\n",employee2.salary);
	printf("%s\n\n",employee2.name);
}