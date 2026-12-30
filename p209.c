/*
    Storage class in C:-

    Auto - 
        memory - stack
        scope - within block
        lifetime - till block exist
        default - garbage value
    Static - 
        memory - Data segment - static / global
        default value - 0
        liftime - through out the program
        scope - block
    Regiter
    extern

*/

#include<stdio.h>

void fun()
{
    static int a = 10;
    a++;
    printf("Value of a : %d\n",a);
}
int main()
{
    
   fun();
   fun();

    return 0;
}