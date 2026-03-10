#include <stdio.h>
int main(){
    int age;
      printf("Enter Age:");
	     scanf("%d\n",&age);
	
	printf("Value of Age=%d\n",age);
	printf("memory address of age=%p\n",&age);
	
	int* pAge=&age;
	printf("memory address of pAge=%p\n",pAge);
	printf("value of pAge=%d\n",pAge);
//	void printAge(int age){
		
//	}
	
	return 0;
}