#include <stdio.h>
#include <string.h>

struct car{
	char name[20];
	int age;
	double price;
	char numberPlate[12];	
};

int main(){

struct car car1;
struct car car2;

strcpy(car1.name,"BENZ");
car1.age=2;
car1.price=2000000.100;
strcpy(car1.numberPlate,"XTYC784MY9");

strcpy(car2.name,"HURRIER");
car2.age=1;
car2.price=3876389.89;
strcpy(car2.numberPlate,"WRXC193DYU5");

printf("CARNAME:%s\n",car1.name);
printf("AGE:%dyears old\n",car1.age);
printf("PRICEK:sh%.3lf\n",car1.price);
printf("NUMBER:%s\n\n",car1.numberPlate);

printf("CARNAME:%s\n",car2.name);
printf("AGE:%dyears old\n",car2.age);
printf("PRICE:Ksh%.3lf\n",car2.price);
printf("NUMBER:%s\n",car2.numberPlate);

	return 0;
}