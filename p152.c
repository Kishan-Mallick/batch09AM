/*
    Call By value: chnages done by formal parameter does not effect actual parameter.

    formal parameter recives copy of actual parameter

    and fucntion called via the value.

    call By referance: chnages done by formal parameter does  effect actual parameter.

    formal parameter recives address of actual parameter

    and fucntion called via the referance.
*/

#include<stdio.h>

void swap(int *a,int *b) //formal parameter
{
    int temp = *a;
    *a = *b;
    *b = temp;

    printf("Value of a in swap : %d\n",*a);
    printf("Value of b in swap : %d\n",*b);

}
int main()
{
    int a = 10;
    int b = 20;

    printf("Value of a : %d\n",a);
    printf("Value of b : %d\n",b);

    swap(&a,&b);

    printf("Value of a : %d\n",a);
    printf("Value of b : %d\n",b);

    return 0;
}