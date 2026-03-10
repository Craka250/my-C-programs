#include <stdio.h>
/*for(){ outer loop
...
...
for(){ inner loop
...
...
}

}*/
int main(){
	
int i,j;	
for(i=0;i<=3;++i){//outer loop
	
for(j=0;j<=2;++j){//inner loop
	printf("i=%d,j=%d\n",i,j);//we print inside the inner loop
	
	} 
	
}	

	return 0;
}