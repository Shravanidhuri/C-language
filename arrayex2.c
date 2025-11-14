#include<stdio.h>
void main()
{
	int marks[5],i,total;
	for(i=0;i<5;i++)
	{
		printf("Enter marks[%d]:",i);
		scanf("%d",&marks[i]);
		total=+marks[i];
	}
	for(i=0;i<5;i++)
	{
		printf("marks[%d]=%d\n",i,marks[i]);
	}
}
