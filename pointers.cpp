//POINTERS is a variable reference that holds a memory address to another variable.
#include <stdio.h>
int main(){
	
int age=20;

printf("%dyears\n",age);
printf("memory address:%p\n\n",&age);

int* pAge=&age;
printf("memory address:%p\n",pAge);
printf("%dyears\n",*pAge);// accessing values using pointers

printf("size of age=%dbytes\n",sizeof(age));
printf("size of pAge=%dbytes\n\n",sizeof(pAge));

//changing values using pointers
 *pAge=40;
 printf("%dyears\n",age);
  printf("%dyears\n\n",*pAge);
  
// printf("memory address:%p\n",&age);
 //printf("memory address:%p\n",pAge);


double num=99;
printf("%.3lf\n",num);
printf("addressofnum:%p\n",&num);

double* pnum=&num;
printf("%.3lf\n",*pnum);
printf("addressofpnum:%p\n",pnum);  

printf("size of num=%dbytes\n",sizeof(num));
printf("size of pnum=%dbytes\n\n",sizeof(pnum));

char character='A';
printf("Character:%c\n",character);
printf("address of A=%p\n",&character);
printf("value of A=%d\n",character);

char* pA=&character;
printf("address of A=%p\n",pA);
printf("NewCharacter:%c\n",*pA);

	return 0;
}