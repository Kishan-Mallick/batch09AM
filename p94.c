/*
    Jump Statement :-

    Break -> break is keyword that terminates the loop whenever the given condition went true.

    Continue -> continue is a keyword it continues or skip the current iteration whenever the condition is true....

    goto
*/

#include<stdio.h>
int main()
{

    for(int i = 1;i<=10;i++)
    {
        printf("%d : Kishan\n",i);
        if(i == 5)
        {
            continue;
        }
        printf("%d : Kishan\n",i);
    }

    return 0;
}