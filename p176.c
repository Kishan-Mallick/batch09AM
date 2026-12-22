/*
    #include<string.h>

    strlen() -> it take string as a argument and return the length of the string

    strupr() -> it takes the string as a argument and convert the string in uppercase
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

int main()
{
    char str[100] = "My Name is Kishan";

    printf("before uppercase : %s\n",str);

    lower(str);

    printf("After uppercase : %s\n",str);

    return 0;
}