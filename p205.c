#include<stdio.h>
union Student
{
    int age;
    int per;
};

int main()
{
    union Student s1;

    s1.age = 25;
    s1.per = 74;


    printf("Age : %d\n",s1.age);
    printf("Per : %d\n",s1.per);
}