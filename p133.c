/*
    Pointers :- C & CPP -> Internally

    Pointer - A pointer is a special variable that can store the address of another variable.

    syntax:
        dataType* pointerName = value;

        eg:-

        choose same datatype whoose address is being stored.

            ptr = &a;

    Variable -> A variable is a container that can store a value. A variable is a named memory allocation

    syntax:
        dataType variableName = value;
        eg:- 
        int a = 10;

    Dereferance operator (*)
    

    freeze -> water to ice
    defreeze -> ice to water

    referance = address
    dereferance = us address pe rakhi hui value


    -------------------------------------------

    Pointer type

    Pointer to pointer - double pointer

    It is a special pointer that can store the ddress of another pointer.
*/

#include<stdio.h>
int main()
{
    int a = 10;

    printf("Value of a : %d\n",a);
    printf("Address of a: %p\n",&a);

    //pointer
    int* ptr = &a;

    printf("Value of ptr : %p\n",ptr);
    printf("Adress of ptr : %p\n",&ptr);

    printf("Value of a using ptr: %d\n",*ptr);

    *ptr = 50;

    printf("Value of a : %d\n",a);


    printf("\n\n");

    int** pt = &ptr;

    printf("Value of pt : %p\n",pt);
    printf("Address of pt : %p\n",&pt);

    printf("value of a using pt : %d\n",**pt);

    **pt = 100;

    printf("Value of a : %d\n",a);

    return 0;
}