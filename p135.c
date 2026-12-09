/*
    Arthmatic operation on pointer:


*/

#include<stdio.h>
int main()
{
    int x = 10;
    int* ptr = &x;

    printf("Value of x : %d\n",x);
    printf("Address of x : %d\n",&x);

    printf("Value of ptr : %d\n",ptr);
    printf("Address of ptr : %d\n",&ptr);

    printf("Value of x using ptr : %d\n",*ptr);

    ptr = ptr + 4;

    printf("\n\n\n");

    printf("Value of x : %d\n",x);
    printf("Address of x : %d\n",&x);
    printf("Value of ptr : %d\n",ptr);
    printf("Address of ptr : %d\n",&ptr);

    return 0;
}