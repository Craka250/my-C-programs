 //to print multiplication table for a given number using while loop
 #include <stdio.h>
 #include <math.h>
 
 int main(){
 	
 int num,j,product;	
 printf("Enter number:");
 scanf("%d",&num);

  j=10;
 while(j>=1){
 	product=num*j;
 	printf("%d*%d=%d\n",num,j,product);
 	j=--j;
 }
 	 
 /*	 int i=1;
 while(i<=10){
 	 product=num*i;
 	printf("%d*%d=%d\n",num,i,product);
 	i=++i;
 }*/
 
 	return 0;
 }