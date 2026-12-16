/*
    Function Call Stack:- Manage fucntion call.

    return statement terminates the current execution of function.

    Stack :- Stack is a linear data structure that follow the principle of LIFO.

    Last In First Out
*/

#include<stdio.h>

void fun()
{
    printf("Good Morning!!!\n");

    return;

    printf("After Return\n");
}
int main()
{
    int a = 10;

    fun();

    printf("Back To main function\n");

    return 0;
}