#include<stdio.h>
#include<conio.h>
main()
{
	int num;
	printf("Enter the number 10,50 or 100");
	scanf("%d",&num);
	
	if(num==10)
	{
		printf("Number is equal to 10");
	}
	else if(num==50)
	{
		printf("Number is equal to 50");
	}
	else if(num==100)
	{
		printf("Number is equal to 100");
	}

else
{
	printf("Number is not equal to 10,50 or 100");
}
}
