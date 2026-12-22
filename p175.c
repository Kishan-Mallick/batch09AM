/*
    #include<string.h>

    strlen() -> it take string as a argument and return the length of the string

    strupr() -> it takes the string as a argument and convert the string in uppercase
*/

#include<stdio.h>
#include<string.h>

int main()
{
    char str[100] = "My Name is Kishan";

    printf("before uppercase : %s\n",str);

    strlwr(str);

    printf("After uppercase : %s\n",str);

    return 0;
}