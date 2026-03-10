#include <stdio.h>

 doubleintro(double intro){
double	sum=intro+intro;
printf("sum of %.3lf and %.3lf is %.3lf\n",intro,intro,sum);

}

int main(){
	
	doubleintro(10);
    doubleintro(11);
	doubleintro(17);
	doubleintro(23);
	doubleintro(56);
	printf("\n Did you expect any of this?");
	return 0;
}