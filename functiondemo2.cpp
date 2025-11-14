#include<stdio.h>
//define&declare
int add( int a,int b)
{
	return a+b;
}
main()
{
	int num1,num2,result;
	printf("Enter num1");
	scanf("%d",&num1);
	
	printf("Enter num2");
	scanf("%d",&num2);
	
	result=add(num1,num2);
	printf("Result: %d",result);
	
	
}
