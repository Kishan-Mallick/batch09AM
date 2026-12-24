#include<stdio.h>
int main()
{
    int arr[3][4];

    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<4;j++)
        {
            printf("Enter the %d row %d col element\n",i,j);
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<4;j++)
        {
            printf("%d  ",arr[i][j]);
        }

        printf("\n");
    }

    return 0;
}