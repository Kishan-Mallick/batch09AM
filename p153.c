/*
    Basic : - int char float double
    Derived : - pointer function, Array

    Array - An array is linear data structure that can store multiple value of same type at continious memory allocation.

    lets Assume....

    int s1;
    int s2;
    int s2 ....

    int Array:-

    Syntax:
        datatype ArrayName[size];
        
        eg:-
        int marks[5];

        intialize :

        int marks[5] = {95,83,91,74,89};

        Access:-
            Array have index that start from zero.
            if array size is 5 then last indez will be size - 1;

            arrayName[indexNumber];

            marks[2];  ----> 91

            Types of array:
            single dimesional array
            multi dimisional array

            Advantages:
                -> Array have index which help easy access.
                -> Array can hold multiple value.
                -> Array are continious memory
            Disadvantages:
                -> Array size is fixed
                -> Array can hold single type value
                -> Insertion and deletion from front is time taking.
*/

#include<stdio.h>
int main()
{
    int marks[5] = {95,83,91,74,89};


    printf("Printing array element index wise\n\n\n\n");


    printf("1 Element : %d\n",marks[0]);
    printf("2 Element : %d\n",marks[1]);
    printf("3 Element : %d\n",marks[2]);
    printf("4 Element : %d\n",marks[3]);
    printf("5 Element : %d\n",marks[4]);

    printf("Printing array element index wise using loop\n\n\n\n");
1
    for(int i = 0;i<5;i++)
    {
        printf("%d Element : %d\n",i+1,marks[i]);
    }

    return 0;
}