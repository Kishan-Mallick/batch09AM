/*
    #include<string.h>

    strlen() -> it take string as a argument and return the length of the string

    create your own function to calculate the length of string
*/

#include<stdio.h>

int length(char str[])
{
    int i = 0;
    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}


int main()
{
    char str[100] = "My Name is Kishan";

    int len = length(str);

    printf("Length of str : %d\n",len);

    return 0;
}