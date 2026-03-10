//STRING FUNCTIONS
/*
 strlwr (converts string to loercase)
strupr (uppercase)
strcat(string1,string2);appends string2 to end of string1 or joins two strings together
strncat(string1,sring2,n);appends number'n' of characters from string2 to string1
strcpy(string1,string2);coppy string2 to string1
strncpy(string1,string2,n);appends number'n' of characters from string2 to string1
strset(string1,'x');sets all characters of a string to a given character
strnset(string1,'x',n);sets the nth number characters of a string to a given character
strrev(reverses the string)
strlen(returns the length of string as integers)
strcmp(string1,string2);compares strings characters
strncmp(string1,string2,n);compares number 'n' characters
*/

#include <stdio.h>
#include <string.h>

int main(){
	
char string1[]= "WORLD";	
char string2[]="digital";	
	
//	strlwr(string1);
//	printf("%s\n",string1);
	
//	strupr(string2);
//	printf("%s\n",string2);
	
//	strcat(string1,string2);
//  printf("%s\n",string1);
	
//	strncat(string1,string2,3);
   // printf("%s\n",string1);
	
//	strcpy(string1,string2);
//	printf("%s\n",string1);
	
//	strncpy(string1,string2,3);
//	printf("%s\n",string1);
	
//	strset(string1,'x');
//	printf("%s\n",string1);
	
//	strnset(string1,'y',3);
//	printf("%s\n",string1);
	
//	strrev(string1);
//	printf("%s\n",string1);
//	
	int result;
//	result=strlen(string1);
//	printf("%d\n",result);
	
  result=strcmp(string1,string2);
 printf("%d\n",result);
	
//	result=strncmp(string1,string2,3);
//	printf("%d\n",result);
	return 0;
}