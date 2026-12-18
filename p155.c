#include<stdio.h>
/*
    input:- compile time input
    user input : Run time input...
*/
int main()
{
    int marks[5];

    for(int i = 0;i<5;i++)
    {
        printf("Enter the %d element\n",i+1);
        scanf("%d",&marks[i]);
    }
    

    for(int i = 0;i<5;i++)
    {
        printf("%d Element : %d\n",i+1,marks[i]);
    }

    return 0;
}