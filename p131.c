/*

 total no of row is = 8

       *
      ***
     *****
    *******
   *********
  ***********
 *************
*************** 
*/

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n\n");
    scanf("%d",&n);

    for(int i = 1;i<=n;i++)
    {
        //space
        for(int j = 1;j<=(n-i);j++)
        {
            printf(" ");
        }

        //star
        for(int j = 1;j<=(2*i)-1;j++)
        {
            printf("*");
        }

        //space
        for(int j = 1;j<=(n-i);j++)
        {
            printf(" ");
        }

        //space
        for(int j = 1;j<=(n-i);j++)
        {
            printf(" ");
        }

        //star
        for(int j = 1;j<=(2*i)-1;j++)
        {
            printf("*");
        }

        printf("\n");
    }

    for(int i = 2*n-1;i>=1;i--)
    {
        //space
        for(int j = 1;j<=(2*n-i);j++)
        {
            printf(" ");
        }

        //star
        for(int j = 1;j<=(2*i)-1;j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}