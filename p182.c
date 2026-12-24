/*
    WAP to check the given string is pallindrome or not.

    string : - 

    MADAM  -> MADAM
    NAMAN
    ARORA
    MOM
    DAD
    WOW

    {12,13,11,9,11,13,12}
*/

#include<stdio.h>

void lower(char str[])
{
    int i = 0;
    while(str[i] != '\0')
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        i++;
    }
}

int length(char str[])
{
    int i = 0;
    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}

int pallindrome(char str[])
{
    int i = 0;
    int j = length(str) - 1;


    while(i < j)
    {
        if(str[i] != str[j])
        {
            return 0;
        }
        i++;
        j--;
    }

    return 1;
}
int main()
{
    char str[100];
    printf("Enter the string :\n");
    scanf("%s",str);

    lower(str);

    int res = pallindrome(str);

    if(res == 1)
    {
        printf("Given string is pallidrome\n");
    }
    else
    {
        printf("Given string is not a pallindrome\n");
    }

    return 0;
}