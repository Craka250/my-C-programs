#include <stdio.h>
#include <stdlib.h>
#include <string.h>
double balance = 1000.0;
void checkBalance()
{
	printf("dooh yako ni hii: %.2f\n",balance);
}
void sendMoney()
{
	double amount;
	char recipient[50];
	printf("enter amount to send:");
	scanf("%lf",&amount);
	getchar();
	if (amount>balance)
	{
		printf("tafuta pesa mzee...chop rice...chop rice😂🤣\n");
		return;
	}
	printf("dooh unatuma kwa numba gani😁");
	fgets(recipient, 50, stdin);
	strtok(recipient, "\n");
	balance -=amount;
	printf("umetuma dooh kwa %.2f to %s. mzee umebaki na %.2f\n saa tafuta pesa ingine",amount,recipient,balance);
}
void withdrawMoney()
{
	double amount;
	printf("mzee unadai kutoa dooh ngapi");
	scanf("%lf",&amount);
	if (amount > balance)
	{
		printf("chop rice...chop rice tafuta pesa...unadai kutuma kitu hakuna ");
		return;
	}
	balance -= amount;
	printf("umetoa %.2f. na umebaki na %.2f\n. saa enda utafute dooh ingine...c umeona kitu imebaki...cja bambika",amount, balance);
	
}
int main()
{
	int choice;
	while (1)
	{
		printf("Austin_money:\n");
		printf("1. check balance:\n");
		printf("2. send money:\n");
		printf("3. withdraw money:\n");
		printf("4. unatuona kaa matako yako...toka hapa\n");
		scanf("%d", &choice);
		switch (choice)
		{
			case 1 :
				checkBalance();
				break;
			case 2 :
				sendMoney();
				break;
			case 3 :
				withdrawMoney();
				break;
			case 4 :
				printf("sina saa yako na Austine_Money anaishia...");
					exit(0);
			default:
				printf("unatuna kaa matako yako umeona option yako hapo...nkt\n");
		}
	}
	return 0;
}