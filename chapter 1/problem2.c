#include <stdio.h>

int main()
{
char ch;
printf("enter character");
scanf("%c",&ch);
printf("the character is %c\n",ch);
printf("the value of character is %d\n",ch);
if(ch>=97&&ch<=122)
printf("character is lowercase");
else
printf("character is not lowercase");
    return 0;
}