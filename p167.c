/*
    Important part -> array name is itselt the address of 0th index

    User Input of string....

    scanf() -> stop taking input after a whitespace or a new line.
            -> does not chck arrray boundry.

    gets() -> in the header file <stdio.h>
            -> does not chck arrray boundry. -> if array size is 10 it can take input moe than 10
*/

#include<stdio.h>
int main()
{
    char str[10];

    printf("Enter your name\n");
    gets(str);

    printf("User's name : %s\n",str);

    return 0;
}