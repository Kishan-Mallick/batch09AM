/*
Enum -. it is a user defined datatype that provide descriptive name for intger contsant.
*/

#include<stdio.h>
typedef enum Status
{
    pending = 7,
    success = 2,
    failure
} Status;

int main()
{
    Status s1 = failure;

    printf("%d\n",s1);
}