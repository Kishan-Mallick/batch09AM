/*
    4 classification of function:-

    (i) Without returnType without Argument.
    (ii) Without returnType with Argument.
    (iii) With returnType without Argument.
    (iv) With returnType with Argument.
*/

#include<stdio.h>

//(ii) With returnType with Argument.

//return value ko store kr rahe hai....

////went to restro with my own raw waterial - resto cooked food - but i took the food as a parcel. -> I ate food in my own plates


int sum(int a,int b);

int sum(int a,int b)
{

    int ans = a + b;

    return ans;
}
int main()
{
    printf("Main function Executed\n");

    int a;
    int b;

    printf("Enter the value of a\n");
    scanf("%d",&a);

    printf("Enter the value of b\n");
    scanf("%d",&b);

    int c = sum(a,b);

    printf("Ans : %d\n",c);

    printf("Main function Executed\n");

    return 0;
}