/*
    Function :- 
     main function is called by operation system

     reuseable, easy to maintain

     (i) - user defined
     (ii) - inbuilt function

     printf("string")
*/
#include<stdio.h>
//returnType functionName(argument); ---> declartion

void kishanBirthday();

/*
returnType functionName() --> defination
{
    body of function
}
*/

void kishanBirthday()
{
    printf("Happy Birthday Kishan\n");
}

int main()
{
    printf("Main Function\n");

    kishanBirthday();
    kishanBirthday();

    return 0;
}