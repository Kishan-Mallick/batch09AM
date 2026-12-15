/*
    WAP to check number is evenor odd.
*/

#include<stdio.h>

int checkEvenOdd(int n)
{
    if(n % 2 == 0)
    {
       return 1;
    }
    return 0;

}
int main()
{
    int n;

    printf("Enter the value of n\n");
    scanf("%d",&n);


    int res = checkEvenOdd(n);

    if(res == 1)
    {
        printf("Num is even\n");
    }
    else
    {
        printf("Num is odd\n");
    }

    return 0;
}