#include <stdio.h>
int main(){
	
int PROG,SAD,ICT,COMP,COMMU,MSCI,DISC,total;//units taken

printf("Enter Marks:\n");
scanf("%d%d%d%d%d%d%d",&PROG,&SAD,&ICT,&COMP,&COMMU,&MSCI,&DISC);

total=(PROG+SAD+ICT+COMP+COMMU+MSCI+DISC);
double average=(total/7.0);
printf("\nTOTAL MARKS=%d",total);
printf("\nAVERAGE MARKS=%.3lf",average);

printf("\nEnter Average Marks:");
scanf("%.3lf",&average);

if(average>=70&&average<=100)
{
	printf("A");
}
else if(average>=60&&average<70)
{
	printf("B");
}
else if(average>=50&&average<60)
{
	printf("C");
}
else if(average>=40&&average<50)
{
	printf("D");
}
else if(average>=0&&average<40)
{
	printf("E");
}
else{printf("INVALID AVERAGE!");
}				
		
	return 0;
}