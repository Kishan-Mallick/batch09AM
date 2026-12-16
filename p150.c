/*
    Call By value: chnages done by formal parameter does not effect actual parameter.

    formal parameter recives copy of actual parameter

    and fucntion called via the value.

    call By referance: chnages done by formal parameter does  effect actual parameter.

    formal parameter recives address of actual parameter

    and fucntion called via the referance.
*/

#include<stdio.h>

void increment(int *a) //formal parameter
{
    *a = *a + 1;

    printf("Value of a in increment function : %d\n",*a);
}
int main()
{
    int a = 10;

    printf("Value of a in main function : %d\n",a);

    increment(&a); //actual parameter

    printf("Value of a in main function : %d\n",a);

    return 0;
}