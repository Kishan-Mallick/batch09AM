/*
    WAP to find the max element index in the array.
    WAP to find the min element index in the array.

    arr = [14,15,8,21,19,17,23,16]
    size = 8;

    maxElement = 23 => arr[6];
    index -> 6
*/

#include<stdio.h>
int maxElement(int arr[],int size)
{
    int mx = 0;
    for(int i = 1;i<size;i++)
    {
        if(arr[i] > arr[mx])
        {
            mx = i;
        }
    }

    return mx;
}
int main()
{
    int arr[8] = {14,15,28,21,19,17,23,16};
    int size = 8;

    int index = maxElement(arr,size);

    printf("Max element is at %d index\n",index);
    printf("Max Element : %d\n",arr[index]);

    return 0;
}