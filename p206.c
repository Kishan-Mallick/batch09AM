#include<stdio.h>
typedef union Student
{
    int age;
    int per;
} Student;

int main()
{
    Student s1;
    Student *ptr = &s1;


    s1.age = 25;
    s1.per = 74;


    printf("Age : %d\n",ptr->age);
    printf("Per : %d\n",ptr->per);
}