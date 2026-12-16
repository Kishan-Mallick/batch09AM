/*
    Function Call Stack:- Manage fucntion call.

    return statement terminates the current execution of function.

    exit() -> #include<stdlib.h>

    EXIT_SUCCESS - True
    EXIT_FAILIURE - False

    
    abort()

    

    Close all the files
    Clear up the memory

    Stack :- Stack is a linear data structure that follow the principle of LIFO.

    Last In First Out
*/

#include<stdio.h>
#include<stdlib.h>

void fun()
{
    printf("Good Morning!!!\n");

    exit(EXIT_SUCCESS);

    printf("After Return\n");
}
int main()
{
    int a = 10;

    fun();

    printf("Back To main function\n");

    return 0;
}