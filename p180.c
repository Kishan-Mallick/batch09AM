/*
    #include<string.h>

    strlen() -> it take string as a argument and return the length of the string

    strupr() -> it takes the string as a argument and convert the string in uppercase

    strrev() -> it takes the string as a argument and reverse the given string.

    Input -> Apple
    Output -> elppA

    strcmp() -> it takes 2 string as a argument and compare the string lexographically.

    str1 = "aab";
    str2 = "aab";

    if both string are similar it return 0;

    str1 = "aab";
    str2 = "abb";

    if string 2 is lexographically greater than string 1 it return value smaller than 0.

    str1 = "abb";
    str2 = "aab";

    if string 1 is lexographically greater than string 2 it return value greater than 0.
*/

#include<stdio.h>
#include<string.h>

int main()
{
    char str1[50];
    char str2[50];

    printf("Enter string 1\n");
    scanf("%s",str1);

    printf("Enter string 2\n");
    scanf("%s",str2);

    int ans = strcmp(str1,str2);

    if(ans == 0)
    {
        printf("Both string are same\n");
    }
    else if(ans < 0)
    {
        printf("String 2 is lexographically greater than sring 1\n");
    }
    else
    {
        printf("String 1 is lexographically greater than sring 2\n");
    }

    return 0;

}