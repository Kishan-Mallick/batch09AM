#include<stdio.h>

int search(int arr[][3],int rowSize,int colSize,int target)
{
    for(int i =0;i<rowSize;i++)
    {
        for(int j= 0;j<colSize;j++)
        {
            if(arr[i][j] == target)
            {
                return 1;
            }
        }
    }

    return -1;
}

int main()
{
    int arr[3][3] = {{17,18,11},{21,16,26},{12,9,15}};
    int rowSize = 3;
    int colSize = 3;
    int target;

    printf("Enter the target\n");
    scanf("%d",&target);

    int res = search(arr,rowSize,colSize,target);

    if(res == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Element found\n");

    }
    return 0;
}