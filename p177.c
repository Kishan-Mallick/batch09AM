/*
    #include<string.h>

    strlen() -> it take string as a argument and return the length of the string

    strupr() -> it takes the string as a argument and convert the string in uppercase

    strlwr() -> it takes the string as a argument and convert the string in lowercase
*/

#include<stdio.h>
#include<string.h>

int main()
{
    char str[100] = "My Name is Kishan";

    printf("before reverse : %s\n",str);

   strrev(str);

   printf("After reverse : %s\n",str);

    return 0;
}