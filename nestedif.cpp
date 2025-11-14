#include<stdio.h>
int main()
{
	int age,marks;
	
	printf("Enter your age");
	scanf("%d",&age);
	
	printf("Enter your marks");
	scanf("%d",&marks);
	
	if(age>=18)
	{
		if(marks>=60)
		{
			printf("You are eligible and passed the exam");
		}
		else
		{
			printf("You are eligible but failed the exam");
		}
		
	}
	else
	{
		printf("You are not eligible to take the exam");
	}
	
}
