#include <stdio.h>
int main(){
	
	int marks;
	printf("Enter marks:(0-100)\n");
	scanf("%d",&marks);
	
	if(marks>=0&&marks<=100){
	switch(marks/10){
		case 10:
	    case 9:
		case 8:
		case 7:
			printf("A");
		  break;
		case 6:
			printf("B");
			break;
		case 5:
			printf("C");
	    	break;
		case 4:
			printf("D");
			break;
			default:
			printf("E\n");								
	}	
		
	}
	else{
		printf("Invalid input.Marks should range from 0 to 100!\n");
	}
		return 0;
	}
	
