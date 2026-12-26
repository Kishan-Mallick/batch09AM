#include<stdio.h>

int maxElement(int arr[][3],int rowSize,int colSize)
{
    int mx = arr[0][0];
    for(int i = 0;i<rowSize;i++)
    {
        for(int j = 0;j<colSize;j++)
        {
            if(arr[i][j] > mx)
            {
                mx = arr[i][j];
            }
        }
    }

    return mx;
}

int main()
{
    int arr[3][3] = {{17,18,11},{21,16,26},{12,9,15}};
    int rowSize = 3;
    int colSize = 3;

    int max = maxElement(arr,rowSize,colSize);

    printf("Maximum Element : %d\n",max);

    return 0;
}