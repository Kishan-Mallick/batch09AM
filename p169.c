/*
    WAP to take input of a string and chount the number of 'a'  alphabt.

    user input -> "near honda showroom universal informatics"
*/

#include<stdio.h>
int countAlpha(char str[100])
{
    int i = 0;
    int count = 0;
    while(str[i] != '\0')
    {
        if(str[i] == 'a' || str[i] == 'A')
        {
            count++;
        }
        i++;
    }

    return count;
}
int main()
{
    char str[100];

    printf("Enter your string\n");
    gets(str);

    int c = countAlpha(str);

    printf("Total Number of a in %s is %d\n",str,c);

    return 0;
}