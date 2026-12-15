/*
    WAP to check number is evenor odd.
*/

#include<stdio.h>

void checkEvenOdd(int n)
{
    if(n % 2 == 0)
    {
        printf("Number is even\n");
    }
    else
    {
        printf("Number is odd\n");
    }

}
int main()
{
    int n;

    printf("Enter the value of n\n");
    scanf("%d",&n);

    checkEvenOdd(n);

    return 0;
}