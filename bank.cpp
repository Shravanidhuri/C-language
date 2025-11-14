#include<stdio.h>

int bal=500;
int deposite(int damt)
{
	return bal+damt;
}

int withdrew(int wamt)
{
	return bal-wamt;
}

void check_bal()
{
	printf("\n Account balance :-%d",bal);
}
main()
{
	int pin,damt,wamt,amt,choice;
	printf("======WELCOME TO ICICI======");
	printf("\nEnter Pin");
	scanf("%d",&pin);

if(pin==1234)

{
	printf("\nPLEASE SELECT CHOICE\nPRESS 1 FOR DEPOSITE\n PRESS 2 FOR WITHDREW\nPRESS 3 TO CHECK BALANCE");
	scanf("%d",&choice);
	


if(choice==1)
{
	printf("Enter amount to deposite");
	scanf("%d",&damt);
	amt=deposite(damt);
	printf("%d Successfully been deposited \n Your balance =%d",damt,amt);
	
}
if(choice==2)
{
	printf("Enter amount to withdrew");
	scanf("%d",&wamt);
	amt=withdrew(wamt);
	printf("%d Successfully been withdrew \n Your balance= %d",wamt,amt);
	
}
if(choice==3)
{
	printf("Your balance=%d",bal);
}
}

else
{
	printf("Please enter a valid pin");
}
}

