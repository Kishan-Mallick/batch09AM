#include<stdio.h>
int main()
{
    char str[50] = "Universal Informatics";

    //character wise printing

    int i = 0;
    while(str[i] != '\0')
    {
        printf("%c",str[i]);
        i++;
    }

    printf("\n");

    //using printf

    printf("My coaching name : %s\n",str);

    return 0;
}