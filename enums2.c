#include <stdio.h>

enum day{
	sun,mon,tue,wed,thur,fri,sat,
};

int main(){
	
	enum day threeDaysBack,beforeYesterday,yesterday,today,tomorrow,afterTomorrow,afterThreeDays;
	
	threeDaysBack=wed;
	beforeYesterday=thur;
	yesterday=fri;
	today=sat;
	tomorrow=sun;
	afterTomorrow=mon;
	afterThreeDays=tue;
	
	printf("WEDNESDAY:%d\n",threeDaysBack);
	printf("THURSDAY:%d\n",beforeYesterday);
	printf("FRIDAY:%d\n",yesterday);
		printf("SATURDAY:%d\n",today);
			printf("SUNDAY:%d\n",tomorrow);
				printf("MONDAY:%d\n",afterTomorrow);
				printf("TUESDAY:%d\n",afterThreeDays);
				
				//changing values of enums
	/*			enum day{
				sun=7,mon=1,tue=2,wed=3,thur=4,fri=5,sat=6,	
				};
				
				int main(){
				
			enum day yesterday,today,tomorrow,afterTomorrow;
	
	yesterday=fri;
	today=sat;
	tomorrow=sun;
	afterTomorrow=mon;
	
	printf("%d\n",yesterday);
		printf("%d\n",today);
			printf("%d\n",tomorrow);
				printf("%d\n",afterTomorrow);	
	*/			
	return 0;
}