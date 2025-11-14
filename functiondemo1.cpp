#include<stdio.h>
int sqr()
{
	int num;
	printf("Enter the number:-");
	scanf("%d",&num);
	return num*num;
}
main()
{
	int square;
	square=sqr();
	printf("\nSquare is %d",square);
	
}
