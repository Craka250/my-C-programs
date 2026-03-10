// MEMORY is an array of bytes within RAM.
#include <stdio.h>
int main(){
	
	char a,b,c;
	int marks= 20;
     int age=80;
     
	printf("%d bytes\n",sizeof(a));
		printf("%d bytes\n",sizeof(b));
			printf("%d bytes\n\n",sizeof(c));
			
			printf("%d bytes\n",sizeof(marks));	
			printf("%d bytes\n\n",sizeof(age));	
			
			printf("memory address:%p\n",&a);
			printf("memory address:%p\n",&b);
			printf("memory address:%p\n\n",&c);
			
			printf("memory address:%p\n",&marks);
			printf("memory address:%p\n\n",&age);
			
			//for arrays
		char x[3];
			printf("%d bytes\n",sizeof(x));
		printf("memory address:%p\n\n",&x);
	return 0;
}