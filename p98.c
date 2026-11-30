/*
    WAP to print all the prime numbers from 1 to n terms.

    n = 100  -> 1 --- 100 -> 

    code prime check -> 17
*/

#include<stdio.h>
int main()
{

    int num;

    printf("Enter the number\n");
    scanf("%d",&num);


    for(int n =1 ;n<=num;n++)
    {
        int count = 0;
        for(int i = 1;i<=n;i++)
        {   
            if(n % i == 0)
            {
                count++;
            }
        }

        if(count == 2)
        {
            printf("%d is a prime number\n",n);
        }
    }

   return 0;
}