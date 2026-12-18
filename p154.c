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
*/

#include<stdio.h>
int main()
{
    int marks[5];

    marks[0] = 95;
    marks[1] = 83;
    marks[4] = 89;
    marks[2] = 91;
    marks[3] = 74;

    printf("1 Element : %d\n",marks[0]);
    printf("2 Element : %d\n",marks[1]);
    printf("3 Element : %d\n",marks[2]);
    printf("4 Element : %d\n",marks[3]);
    printf("5 Element : %d\n",marks[4]);

    return 0;
}