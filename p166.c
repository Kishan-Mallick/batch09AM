/*
    Important part -> array name is itselt the address of 0th index

    User Input of string....

    scanf() -> stop taking input after a whitespace or a new line.
            -> does not chck arrray bounry.
*/

#include<stdio.h>
int main()
{
    char str[50];

    printf("Enter your name\n");
    scanf("%s",str);

    printf("User's name : %s\n",str);

    return 0;
}