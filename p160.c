/*
    Binary Search :-

        -> Binary search take less time than liear search.
        -> Binary Search can only be applied on sorted arry.

        int arr[13] = {12,19,21,25,34,36,42,53,55,63,68,71,88};
        size = 13;

        target = 53

*/


#include<stdio.h>

int binarySearch(int arr[],int size,int target)
{
    int s = 0;
    int e = size - 1;
    while(s <= e)
    {
        int mid = (s+e)/2;

        if(arr[mid] == target)
        {
            return mid;
        }
        else if(arr[mid] < target)
        {
            s = mid + 1;
        }
        else
        {
            e = mid - 1;
        }
    }

    return -1;
}
int main()
{
    int arr[13] = {12,19,21,25,34,36,42,53,55,63,68,71,88};
    int size = 13;

    int target;
    printf("Enter the element you want to search\n");
    scanf("%d",&target);

    int index = binarySearch(arr,size,target);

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