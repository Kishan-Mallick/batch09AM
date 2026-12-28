/*
    User defined Datatype

    (i) Structure
    (ii) Union
    (iii) Enum

    structure is a user defined datatype that can hold multiple value of diffent type of data.

    Synatx:
        struct StructureName {
            data members.,
        }

        structur is create with the help of struct keyword.
*/

#include<stdio.h>

struct Student
{
    int age;
    float per;
    char grade;
};

int main()
{
    int x = 10;

    printf("size of int : %d\n",sizeof(int));

    struct Student s1 = {25,74.8,'A'};

    printf("size of Student datatype : %d\n",sizeof(struct Student));
}