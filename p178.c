/*
    #include<string.h>

    strlen() -> it take string as a argument and return the length of the string

    strupr() -> it takes the string as a argument and convert the string in uppercase

    strrev() -> it takes the string as a argument and reverse the given string.

    Input -> Apple
    Output -> elppA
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


void reverse(char str[])
{
   int i = 0;
   int j = length(str)-1;

   while(i<j)
   {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
   }
}

int main()
{
    char str[100] = "My Name is Kishan";

    printf("before reverse : %s\n",str);

    reverse(str);

    printf("After reverse : %s\n",str);

    return 0;
}