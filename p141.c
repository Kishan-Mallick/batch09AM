/*
    4 classification of function:-

    (i) Without returnType without Argument.
    (ii) Without returnType with Argument.
    (iii) With returnType without Argument.
    (iv) With returnType with Argument.
*/

#include<stdio.h>
//(ii) Without returnType without Argument.

//Went to restro - restro used its own rraw material cooked food and I ate there.

void sum();

void sum()
{
    int a;
    int b;

    printf("Enter the value of a\n");
    scanf("%d",&a);

    printf("Enter the value of b\n");
    scanf("%d",&b);

    int ans = a + b;

    printf("Ans : %d\n",ans);
}
int main()
{
    printf("Main function Executed\n");

    sum();

    printf("Main function Executed\n");

    return 0;
}