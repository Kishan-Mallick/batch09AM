/*
    WAP to find the max element index in the array.
    WAP to find the min element index in the array.

    arr = [14,15,8,21,19,17,23,16]
    size = 8;

    maxElement = 23 => arr[6];
    index -> 6
*/

#include<stdio.h>
int minElement(int arr[],int size)
{
    int mn = 0;
    for(int i = 1;i<size;i++)
    {
        if(arr[i] < arr[mn])
        {
            mn = i;
        }
    }

    return mn;
}
int main()
{
    int arr[8] = {14,15,8,21,19,17,23,16};
    int size = 8;

    int index = minElement(arr,size);

    printf("Min element is at %d index\n",index);
    printf("Min Element : %d\n",arr[index]);

    return 0;
}