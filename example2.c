#include<stdio.h>
void main()
{

    char x;

    printf("Enter any character:");
    scanf("%c",&x);

    if(x>='0'&&x<='9')
        printf("The character %c is a numeral",x);

    else if((x>='a'&& x<='z')||(x>='A'&&x<='Z'))
        printf("The character %c is an alphabet",x);

    else
        printf("The character %c is neither an alphabet not a numeral",x);

}
