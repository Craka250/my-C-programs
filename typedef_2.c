#include <stdio.h>
#include <string.h>

int main(){
	
	typedef struct user{
		char name[20];
		char password;
		int id;
	};user
	
	tupedef struct user user1={"Job Ochieng",pqw2309hn34190,23097893};
	user user2={"Natal Wishenga",po0jhdk8488,38946822};
	
	printf("%s\n",user1.name);
	printf("%s\n",user1.password);
	printf("%d\n\n",user1.id);
	
	printf("%s\n",user2.name);
	printf("%s\n"user2.password);
	printf("%d\n"user2.id);
	
	return 0;
}