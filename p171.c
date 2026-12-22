/*
    #include<string.h>

    strlen() -> it take string as a argument and return the length of the string
*/

#include<stdio.h>
#include<string.h>

int main()
{
    char str[100] = "My Name is Kishan";

    int len = strlen(str);

    printf("Length of str : %d\n",len);

    return 0;
}