#include<stdio.h>
//define 
void add();
main()
{
	printf("I am in main");
	add();
	add();
	add();
}
//declare
void add()
{
	int a,b,c;
	a=10;
	b=20;
	c=a+b;
	printf("\n %d+%d=%d",a,b,c);
}
