/*
    Nested Loop Quetion -> patterns.

    n = 8


    11111111
    22222222
    33333333
    44444444
    55555555
    66666666
    77777777
    88888888
*/

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n\n");
    scanf("%d",&n);

    for(int i = 1;i<=n;i++)
    {
        for(int j =1;j<=n;j++)
        {
            printf("%d",i);
        }
        printf("\n");
    }

    return 0;
}