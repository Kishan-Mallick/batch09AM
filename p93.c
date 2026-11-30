/*
    WAP to check number is prime or not

    17

    18
*/

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number\n");
    scanf("%d",&n);

    int count = 0;
    for(int i = 2;i<n;i++)
    {
        if(n%i == 0)
        {
            count++;
            break;
        }
    }

    if(count == 0)
    {
        printf("Prime number\n");
    }
    else
    {
        printf("Not a prime number\n");
    }

    return 0;
}