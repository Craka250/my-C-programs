#include <stdio.h>

/*void printAge(int age){
	
	printf("You are %d years old\n",age);
}
int main(){
	int age=20;
 printAge(age);*/
 
 //passing in a pointer
 
 /*void printAge(int* pAge){
 	printf("you are %d years old",*pAge);
 }
	
	int main(){
	int age=20;
		int* pAge=&age;
	
		printAge(pAge);*/
		
		//using pointer variable to find square of a number
	void findSquare(int* pNum){
		int square=* pNum* * pNum;
		printf("square=%d\n",square);
		
	}
	int main(){
		int num=15;
		int* pNum=&num;
		
		findSquare(pNum);
	
	return 0;
}