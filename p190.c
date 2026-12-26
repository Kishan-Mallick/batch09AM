/*
Recursion -> When a function call itself..

Base Case -> smallest unit pe kaam karo 
Logic 
Recursive call.
*/

#include<stdio.h>
void fun(int n)
{

    if(n == 0)
    {
        return;
    }
    
    printf("Kishan\n");

    fun(n-1);
}
int main()
{
    printf("Inside main function\n");

    fun(10);

    printf("Inside main function\n");
}