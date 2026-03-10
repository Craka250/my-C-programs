/*FILE HANDLING
(a):open a file(fopen)
(b):perform file operation/read file content(we use fgets to read file contents)
(c):close a file(fclose)
we use the file pointer to work with a file
*/
#include <stdio.h>
int main(){
	
	FILE* fP;
	fP=fopen("test.txt","r");
	if(fP!=NULL){
		printf("file open successful!\n");
	}
	else{
		printf("file open unsuccessful!\n");
	}
	
	fP=fopen("test2.txt","r");
	if(fP!=NULL){
		printf("file open successful!\n");
	}
	else{
		printf("file open unsuccessful!\n");
	}
	fclose(fP);
	
/*	FILE* fP;
	fP=fopen("test.txt","r");
	char content[1000];
	
	if (fP!=NULL){
		while(fgets(content,1000,fP)){
			printf("%s\n",content);
		}
		
		 else {
		printf("file open unsuccessful");
	}
}
fclose(fp);*/
	return 0;
}
