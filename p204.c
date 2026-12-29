/*
    User defined Datatype

    (i) Structure
    (ii) Union
    (iii) Enum

    union is a user defined datatype that can hold multiple value of diffent type of data.

    Synatx:
        union unionName {
            data members.,
        }

        union is create with the help of union keyword.


        structure provide seprate memory space to all its data member. whereas union provide  single block to all its member.
*/

#include<stdio.h>

union Student
{
    int age;
    float per;
    chr grade
};

int main()
{
    printf("size of int : %d\n",sizeof(int));

    

    printf("size of Student datatype : %d\n",sizeof(union Student));
}