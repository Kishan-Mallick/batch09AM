/*
    Jump Statement :-

    Break -> break is keyword that terminates the loop whenever the given condition went true.

    Continue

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
            break;
        }
        printf("%d : Kishan\n",i);
    }

    return 0;
}