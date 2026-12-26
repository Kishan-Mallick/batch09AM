/*

Pointer :- a variable that stoe the address of another variab;e

NULL Pointer
void pointer typcase int pointer
wild pointer
dangling pointer


Arthmatic operation on pointer:-

-----------------------------------------------------------

    Dynamic Memory Allocation :- 

    It dynamically allocate memory into the heap section.

    Function : - stdlib.h methods from header file

    it help to allocate and deallocate the memory from heap.

    it is devloper resposblity to deallocate the memory.

    malloc()- > it help to dynamcally allocate the memory into the heap.
                it is defined in <stdlib.h> header file
                
                Syntax:

                    malloc(size In Bytes)

                it return the base address of allocated memory    

                malloc return a void pointer a generic address tht can be typecasted.

                if malloc fails to allocate the memory it returns NULL pointer.

                malloc help to allocaete a single block of memory.

    calloc()

    realloc()

    free() -> it deallocate the allocated memory

    syntax: 
        free(pointerName)
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    printf("Enter the number of element you want to store\n");
    scanf("%d",&n);
    
    int *ptr = (int*)malloc(n*sizeof(int));

    if(ptr == NULL)
    {
        printf("Error allocation Memory!!!!\n");
        exit(EXIT_SUCCESS);
    }

    for(int i = 0;i<n;i++)
    {
        printf("Enter the %d Element\n",i+1);
        scanf("%d",ptr+i);
    }


    for(int i = 0;i<n;i++)
    {
        printf("%d Elmenent : %d\n",i+1,*(ptr+i));
    }

    free(ptr);
}