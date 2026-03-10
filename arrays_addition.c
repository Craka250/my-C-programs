#include <stdio.h>
 int main(){
 	
 /*int age[]={10,15,30,50,90};
 	
 printf("%d\n",age[0]);	
 printf("%d\n",age[1]);	
 printf("%d\n",age[2]);	
 printf("%d\n",age[3]);	
 printf("%d\n\n",age[4]);	
 	
 	printf("%d bytes\n",sizeof(age));*/
 
 int age[]={70,45,67,98,16,36,77,38,40,11};
 
 printf("%d bytes\n",sizeof(age));
 
 printf("\n");
 
 for(int i=0;i<sizeof(age)/sizeof(age[0]);++i)
 {
   printf("%d\n",age[i]);
 }
 
 	return 0;
 }

