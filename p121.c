/*

    n = 5

        
    *****
     ****
      ***
       **
        *
*/

#include<stdio.h>

void pattern1()
{
    int n;
    printf("Enter the value of n\n");
    scanf("%d",&n);

    for(int i = n;i>=1;i--)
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

}

int main()
{
    pattern1();
    return 0;
}