#include <stdio.h>

int main(){
	
while(1){
	int num;
printf("Enter Number:");
scanf("%d",&num);

if(num<=0){
	break;
	
}
else if(num%2!=0){
	continue;
	
}

printf("%d\n",num);

}
	
	return 0;
}