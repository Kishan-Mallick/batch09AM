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


    Register -
        memory - CPU Regiser.
        default - garbage value
        lifetime - till block exist
        scope - block

    extern -
        memory - DataSegment
        default value - 0;
        lifetie - through out program
        scope - multiple file
    

*/

#include<stdio.h>

extern int a;
int main()
{
    
   printf("%d\n",a);

    return 0;
}

int a = 10;