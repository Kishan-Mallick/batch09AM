/*
    Sorting : Rearrangement of an array in sorted manner.

    Ascending Order
    Descending Order

    Bubble Sort : It is also a comparison based algrithm it compare the adjcent element.


    int arr[7] = {15,21,18,22,16,24,33};
    int size = 7;


    -> It compare the adjcent element.
    -> swap them when need.
    -> repeat the process untill the element are sorted


    for(int i = 0;i<size;i++)
    {
        for(int j = 0;j<size-1;j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    

*/

#include<stdio.h>

void bubbleSort(int arr[],int size)
{
    for(int i = 0;i<size;i++)
    {
        for(int j = 0;j<size-1;j++)
        {
            if(arr[j] < arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
int main()
{
    int arr[7] = {22,33,15,21,18,24,16};
    int size = 7;

    printf("Array Before Sort\n");
    for(int i = 0;i<size;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");

    bubbleSort(arr,size);

    printf("Array After Sort\n");
    for(int i = 0;i<size;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");

    return 0;
}