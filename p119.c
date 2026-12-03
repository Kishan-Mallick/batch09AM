/*

    n = 5

    1
    21
    123
    4321
    12345
    4321
    123
    21
    1

*/

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n\n");
    scanf("%d",&n);

    for(int i = 1;i<=n;i++)
    {
        if(i%2 == 1)
        {
            for(int j = 1;j<=i;j++)
            {
                printf("%d",j);
            }
        }
        else
        {
            for(int j = i;j>=1;j--)
            {
                printf("%d",j);
            }
        }
        printf("\n");
    }

    for(int i = n-1;i>=1;i--)
    {
        if(i%2 == 1)
        {
            for(int j = 1;j<=i;j++)
            {
                printf("%d",j);
            }
        }
        else
        {
            for(int j = i;j>=1;j--)
            {
                printf("%d",j);
            }
        }
        printf("\n");
    }

    
}