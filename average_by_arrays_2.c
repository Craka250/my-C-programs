#include <stdio.h>

int main() {
    int numbers[] = {10, 20, 30, 40, 50,60,70,80,90,99};
    int sum = 0;
    
   // printf("%dbytes\n\n",sizeof(numbers));
    
    int count = sizeof(numbers) / sizeof(numbers[0]);
   // printf("%d\n\n",count);
    
   double average;
    
    int i;
    for(i = 0; i < count; i++) {
        sum += numbers[i];
     //   printf("%d\n",sum);
    }
    
    average =(double) sum / count;
    printf("\nAverage = %.2f\n", average);
    
    return 0;
}