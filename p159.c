/*

    Searching in an array:-

        (i) Linear Search:

            arr[] = {15,19,11,12,21,23,31};
            size = 7

            target = 12

        Linear Search traverse the entire array from 0th index to last index and check for target element.

        Linear search can be done on sorted and unsorted array.
        linear search take more time than binary search. -> time cmplexity



*/

#include<stdio.h>

int linearSearch(int arr[],int size,int target)
{
    for(int i = 0;i<size;i++)
    {
        if(arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int arr[7] = {15,19,11,12,21,23,31};
    int size = 7;

    int target;
    printf("Enter the element you want to search\n");
    scanf("%d",&target);

    int index = linearSearch(arr,size,target);

    if(index == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Element found : %d index\n",index);
    }

    return 0;
}