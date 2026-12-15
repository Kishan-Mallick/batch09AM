/*
    4 classification of function:-

    (i) Without returnType without Argument.
    (ii) Without returnType with Argument.
    (iii) With returnType without Argument.
    (iv) With returnType with Argument.
*/

#include<stdio.h>

//(ii) With returnType without Argument.

//return value ko store ni kr rahe hai....

//went to restro - restro used its own raw material cooked food but i took the food as a parcel. -> I ate food in restro container


int sum();

int sum()
{
    int a;
    int b;

    printf("Enter the value of a\n");
    scanf("%d",&a);

    printf("Enter the value of b\n");
    scanf("%d",&b);

    int ans = a + b;

    return ans;
}
int main()
{
    printf("Main function Executed\n");

    printf("Sum : %d\n",sum());

    printf("Main function Executed\n");

    return 0;
}