/*STRINGS
are collection of characters that are used to represent textual data.
strings in C are an array of characters.*/
#include <stdio.h>

int main(){
	
char str[]="programming in c:";
printf("%s\n",str);

char name[20];
/*printf("Enter your name:\n");
scanf("%s\n",&name);
printf("%s\n",name);*/

printf("Enter name again:\n");
fgets(name,sizeof(name),stdin);
printf("%s\n",name);


	return 0;
}
