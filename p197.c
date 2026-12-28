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

    struct Student s1 = {25,74.8,'A'};

    struct Student s2;

    s2.per = 94.6;
    s2.grade = 'A';
    s2.age = 15;

    //Access using dot (.) operator
    //variableName.memberName

    printf("Age of student s1 : %d\n",s1.age);
    printf("Per of student s1 : %f\n",s1.per);
    printf("Grade of student s1 : %c\n",s1.grade);

    printf("Age of student s2 : %d\n",s2.age);
    printf("Per of student s2 : %f\n",s2.per);
    printf("Grade of student s2 : %c\n",s2.grade);



    return 0;
}