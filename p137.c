/*
    ternary Operator :- ? :

    alternative if else....

    if(condition)
    {
        //bloclk execute if condition is true
    }
    else
    {
        // else block execute
    }

    Ternary operator

    Condition ? Expression 1 : Expression 2;

    if(num % 2 == 0)
    {
        printf("Num is even\n");
    }
    else
    {
        printf("Num is odd\n");
    }

    num % 2 == 0 ? printf("Number is even\n") : printf("Number is odd\n");
*/

#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the char\n");
    scanf(" %c",&ch);

    (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') ? printf("Char is vowel\n") : printf("Char is not a vowel\n");
    

    return 0;
}