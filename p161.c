/*
    Sorting : Rearrangement of an array in sorted manner.

    Ascending Order
    Descending Order

    Selection Sort :- It is comparison based algorithm which slect the minimum or maximum element and place it to correct index.


    int arr[7] = {22,33,15,21,18,24,16};
    int size = 7;

    -> find out the index of minimum / maximum element.
    -> place it to correct index.
    -> repeat the process


    for(int i = 0;i<size;i++)
    {
        int mn = i;
        for(int j = i+1;j<size;j++)
        {
            if(arr[j] < arr[mn])
            {
                mn = j;
            }
        }

        int temp = arr[mn];
        arr[mn] = arr[i];
        arr[i] = temp;
    }

*/

#include<stdio.h>

void selectionSort(int arr[],int size)
{
    for(int i = 0;i<size;i++)
    {
        int mn = i;
        for(int j = i+1;j<size;j++)
        {
            if(arr[j] < arr[mn])
            {
                mn = j;
            }
        }

        int temp = arr[mn];
        arr[mn] = arr[i];
        arr[i] = temp;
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

    selectionSort(arr,size);

    printf("Array After Sort\n");
    for(int i = 0;i<size;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");

    return 0;
}