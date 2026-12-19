/*
    Sorting : Rearrangement of an array in sorted manner.

    Ascending Order
    Descending Order

    InsertionSort : it is a siple & inplace sorting algoritm which pick an element from unsorted region and place it to correct position in sorted region.

    -> pick an element from unsorted region 
    -> place it to correct postion in sorted region


    int arr[7] = {22,33,15,21,18,24,16};
    int size = 7;

    for(int i = 0;i<size;i++)
    {
        int elem = arr[i];
        int j = i-1;

        while(j >= 0 && arr[j] > elem)
        {
            arr[j+1] = arr[j];
            j--;
        }

        arr[j+1] = elem
    }

    

*/

#include<stdio.h>

void insertionSort(int arr[],int size)
{
    for(int i = 0;i<size;i++)
    {
        int elem = arr[i];
        int j = i-1;

        while(j >= 0 && arr[j] > elem)
        {
            arr[j+1] = arr[j];
            j--;
        }

        arr[j+1] = elem;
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

    insertionSort(arr,size);

    printf("Array After Sort\n");
    for(int i = 0;i<size;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");

    return 0;
}