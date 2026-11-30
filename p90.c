/*
    Do While Loop -> is a exit control loop -> condition will be checked at the end of the loop.

    even if the condition is false loop will execute at least once.

    syntax:
        do
        {
            //body of the loop
        }
        while(condition);

        do while is the only loop that end with semicolon
*/

#include<stdio.h>
int main()
{

    printf("Before Loop\n");
    
    int i = 1;
    do
    {
        printf("Kishan\n");
        i++;
    }
    while(i<=0);

    printf("After Loop\n");

    return 0;
}