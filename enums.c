/*ENUMERATIONS(enums)- are type of data that have fixed values(are treated as integers)
syntax:
enum variable{
integer identifier(s),
};*/
#include <stdio.h>

/*	enum size{
small,medium,large,extraLarge,	};

	int main(){
	
	enum size shoeSize,age,population,area;
	shoeSize=small;
	age=medium;
	population=large;
	area=extraLarge;
	
	printf("%d\n",shoeSize);
	printf("%d\n",age);
	printf("%d\n",population);
	printf("%d\n",area); 
	*/
//changing values of integral constrants
	enum size{
		small=13,
		medium=17,
		large=25,
		extraLarge=44,
	};
	
	int main(){
		
	enum size shoeSize,age,population,area;
	shoeSize=small;
	age=medium;
	population=large;
	area=extraLarge;
	
	printf("%d\n",shoeSize);
	printf("%d\n",age);
	printf("%d\n",population);
	printf("%d\n",area);
	
 return 0;
}