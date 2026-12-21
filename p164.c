/*
    character Array -> String.

    name = "Kishan"
    address  = "Universal Informatics Indore"
    city = "Indore"

    datatype arrname[5] = {val1, val2, val3.....};

    int arr[5] = {12,15,19,11,14};

    charcter array 

    char str[50] = {'k','i','s','h','a','n','\0'}; add a null charachter at last

    char str[50] = "Kishan"; do not add null crachter
*/

#include<stdio.h>
int main()
{
   //char str[50] = {'k','i','s','h','a','n',,' ','M','a','l','l','i','c','k'\0'};

    char str[50] = "Kishan Mallick";

   //character wise printing

    int i = 0;
    while(str[i] != '\0')
    {
        printf("%c",str[i]);
        i++;
    }

    return 0;

}