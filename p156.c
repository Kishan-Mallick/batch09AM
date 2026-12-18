/*
    -> WAP to calculate the sum of array.
    function -> passing as array to a function

    Question:
    

    Searching in Array:
        Linear Search 
        Binary Search

    Sorting of array:
        selection sort
        bubble sort
        insertion sort
*/

#include<stdio.h>

int sumArray(int arr[],int size)
{
    int sum = 0;
    for(int i = 0;i<size;i++)
    {
        sum = arr[i] + sum;
    }

    return sum;
}

int main()
{
    int arr1[3] = {21,32,11};
    int size1 = 3;

    int arr2[5] = {21,32,11,23,84};
    int size2 = 5;

    int ans1 = sumArray(arr1,size1);

    printf("Sum of array 1 : %d\n",ans1);

    int ans2 = sumArray(arr2,size2);

    printf("Sum of array 2 : %d\n",ans2);

    return 0;
}