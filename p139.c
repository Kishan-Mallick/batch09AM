#include<stdio.h>

void pattern1(int n)
{
    
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n;j++)
        {
            if(i==1 || i==n || j==1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}


int main()
{

    int n;
    printf("Enter the value of n\n");
    scanf("%d",&n);

    pattern1(n);
    
    return 0;
}