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
    

*/

#include<stdio.h>


int main()
{
    
   register int i;
   for(i = 0;i<=5;i++)
   {
    printf("%d\n",i);
   }

    return 0;
}