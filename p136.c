/*

    ladder if else

    if(n==1)
    {

    }
    else if(n==2)
    {

    }
    else
    {

    }

    Switch Case:- It is also known as menu driven programming.
    char type data 
    int type data

    Syntax: -

    int n;

    switch(n)
    {
        case 1:
            //body of case 1
        break;

        case 2:
            //body of case 2
        break;

        default:
            //body of default
        break;
    }

    1. balanc
    2. net pack
    3. new offers
    7. repeat
    9. call transfer
*/

#include<stdio.h>
int main()
{
    int n;
    printf("Press 1 to check balance\n");
    printf("Press 2 to check net pack\n");
    printf("Press 3 to check new offers\n");
    printf("Press 7 to repeat option\n");
    printf("Press 9 to call transfer\n");

    scanf("%d",&n);

    switch(n)
    {
        case 1:
            printf("Your balance in 50 RS\n");
        break;

        case 2:
            printf("Your net pack is 1.49 GB\n");
        break;

        case 3:
            printf("Recharge for 120 and get 120\n");
            printf("Recharge of 700 to get 900\n");
        break;

        case 7:
            printf("Connect with IVR......\n");
        break;

        case 9:
            printf("Tranferig the call to executive\n");
        break;

        default:
            printf("Invalid input please try later some time.....\n");
        break;
    }
}