#include <stdio.h>
int main(){
	
	int marks[]={77,78,70,69,80,59,60};
	
	printf("%d bytes\n",sizeof(marks));
      	int count=sizeof(marks)/sizeof(marks[0]);
          	printf("COUNT=%d\n\n",count);

                    int sum=0;
                     double average;
                      int i;
                for(i=0;i<count;i++){
                      	printf("%d\n",i);
	                 sum+=marks[i];
                    }
                printf("\n%d\n",sum);

             average=(double)sum/count;
            printf("Average=%.3lf",average);
            
	return 0;
}