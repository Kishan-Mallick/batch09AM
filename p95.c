/*
    Jump Statement :-

    Break -> break is keyword that terminates the loop whenever the given condition went true.

    Continue -> continue is a keyword it continues or skip the current iteration whenever the condition is true....

    goto -> Decpreated -> goto is a keyword. it transfer the control to the specified label.


    goto labelName;

    label:
        //body of label.
*/

#include<stdio.h>
int main()
{

    printf("Before Goto\n");

    goto Abc;

    printf("After goto");

    Abc:
        printf("I am at vijaynagar\n");

    return 0;
}