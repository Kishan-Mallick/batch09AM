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

    realloc() -> it reallocate the memory at the runtime into the heap and help us to increase or decrease the size of previously allocated memory.

    syntax:
        realloc(pointer of previously allocated memory, new size)

    free() -> it deallocate the allocated memory

    it return the base address of allocated memory    

    realloc return a void pointer a generic address tht can be typecasted.

    if realloc fails to allocate the memory it returns NULL but  the previously allocated memory is still valid.

    if extra space is avilable next to previously allocated memory it
    resize the memory and return the dame base address.

    if extra space is not avilable next to previously allocated memory it create a new memory copy the existing data and deallcating the existing memory.

    syntax: 
        free(pointerName)
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    printf("Enter the number of element you want to store\n");
    scanf("%d",&n); //5
    
    int *ptr = (int*)malloc(n*sizeof(int));

    if(ptr == NULL)
    {
        printf("Error allocation Memory!!!!\n");
        exit(EXIT_FAILURE);
    }

    for(int i = 0;i<n;i++)
    {
        printf("Enter the %d Element\n",i+1);
        scanf("%d",ptr+i);
    }

    printf("%d element inserted and printed\n",n);

    for(int i = 0;i<n;i++)
    {
        printf("%d Elmenent : %d\n",i+1,*(ptr+i));
    }

    int num;
    printf("Enter the new total element you want to insert\n");
    scanf("%d",&num); //8

    ptr = (int*)realloc(ptr,num*sizeof(int));

    for(int i = n;i<num;i++)
    {
        printf("Enter the %d Element\n",i+1);
        scanf("%d",ptr+i);
    }

    printf("%d element inserted and printed\n",num);

    for(int i = 0;i<num;i++)
    {
        printf("%d Elmenent : %d\n",i+1,*(ptr+i));
    }

    free(ptr);
}