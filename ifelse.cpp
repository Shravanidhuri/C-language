#include<stdio.h>
#include<conio.h>
main()
{
	int age;
	printf("Enter your age");
	scanf("%d",&age);
	
	if(age>=18)
	{
		printf("You are eligible to vote...");
		
	}
	else
	{
		printf("Sorry ... you cant vote");
	}
}
