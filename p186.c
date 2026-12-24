/*
    -> WAP to calculate the sum of 2d array
    -> WAP to find the maximum element of 2d array.
    -> WAP to search the target element from 2d array

*/

#include<stdio.h>

int sumArray(int arr[][3],int rowSize,int colSize)
{
    int sum = 0;

    for(int i =0;i<rowSize;i++)
    {
        for(int j = 0;j<colSize;j++)
        {
            sum = arr[i][j] + sum;
        }
    }

    return sum;
}
int main()
{
    int arr[4][3] = {{7,9,6},{3,5,8},{1,2,9},{6,4,2}};
    int rowSize = 4;
    int colSize = 3;

    int s = sumArray(arr,rowSize,colSize);

    printf("Sum of array : %d\n",s);

    return 0;
}