/*
    Nested Loop -> Loop inside the loop

*/

#include<stdio.h>
int main()
{
    for(int i = 1;i<=3;i++)
    {
        for(int j =1 ;j<=5;j++)
        {
            printf("Value of i : %d & value of j : %d\n",i,j);
        }
    }

    return 0;
}