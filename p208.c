/*
    Storage class in C:-

    Auto - 
        memory - stack
        scope - within block
        lifetime - till block exist
        default - garbage value
    Static
    Regiter
    extern

*/

#include<stdio.h>
int main()
{
    int a = 10; //auto 
    {
        int a = 20;
        printf("%d\n",a);
    }
   
   printf("%d\n",a);
   

    return 0;
}