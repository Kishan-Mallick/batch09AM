/*

    n = 5

        *
       **
      ***
     ****
    *****
     ****
      ***
       **
        *
*/

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n\n");
    scanf("%d",&n);

    for(int i = 1;i<=n;i++)
    {
        //1. Space
        for(int j =1;j<=n-i;j++)
        {
            printf(" ");
        }

        //2. Star
        for(int j = 1;j<=i;j++)
        {
            printf("*");
        }

        printf("\n");
    }

    for(int i = n-1;i>=1;i--)
    {
        //1. Space
        for(int j =1;j<=n-i;j++)
        {
            printf(" ");
        }

        //2. Star
        for(int j = 1;j<=i;j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}