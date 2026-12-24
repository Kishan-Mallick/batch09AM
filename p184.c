/*
    2d array -> Multi dimesional Array

    syntax

        dataType arrayName[rowSize][colSize];
        int arr[4][3];

        int arr[4][3] = {{7,9,6},{3,5,8},{1,2,9},{6,4,2}};

        Access any index:

        arrName[rowIndex][colIndex];


*/

#include<stdio.h>
int main()
{
    int arr[4][3] = {{7,9,6},{3,5,8},{1,2,9},{6,4,2}};

    //printing of 2d array

    for(int i = 0;i<4;i++)
    {
        for(int j = 0;j<3;j++)
        {
            printf("%d  ",arr[i][j]);
        }

        printf("\n");
    }

    return 0;
}