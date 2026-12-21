/*
    Important part -> array name is itselt the address of 0th index

    User Input of string....

    scanf() -> stop taking input after a whitespace or a new line.
            -> does not chck arrray boundry.

    gets() -> in the header file <stdio.h>
            -> does not chck arrray boundry.

     fgets() ->  in the header file <stdio.h>     
*/

#include<stdio.h>
int main()
{
    char str[10];

    printf("Enter your name\n");
   fgets(str,10,stdin);

    printf("User's name : %s\n",str);

    return 0;
}