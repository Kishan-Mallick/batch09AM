#include<stdio.h>

int pallindrome(int arr[],int size)
{
    int i = 0;
    int j = size -1;

    while(i < j)
    {
        if(arr[i]!=arr[j])
        {
            return 0;
        }

        i++;
        j--;
    }

    return 1;
}

int main()
{
    int arr[6] = {11,9,13,13,9,11};
    int size = 6;

    int res = pallindrome(arr,size);

    if(res == 0)
    {
        printf("Gien array is not a pallindrome\n");
    }
    else
    {
        printf("Gien array is a pallindrome\n");

    }

    return 0;
}