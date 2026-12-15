/*
    4 classification of function:-

    (i) Without returnType without Argument.
    (ii) Without returnType with Argument.
    (iii) With returnType without Argument.
    (iv) With returnType with Argument.
*/

#include<stdio.h>
//(ii) Without returnType with Argument.

//Went to restro with my own raw material resto cooked it and I ate there itself

void sum(int a,int b);

void sum(int a,int b)
{

    int ans = a + b;

    printf("Ans : %d\n",ans);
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

    sum(a,b);

    printf("Main function Executed\n");

    sum(10,15);

    return 0;
}