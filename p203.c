#include<stdio.h>
typedef struct Phone
{
    char brand[100];
    int price;
    int rating;
} Phone;

int main()
{
    Phone arr[3];

    for(int i = 0;i<3;i++)
    {
        printf("Enter the %d phone Brand\n",i+1);
        scanf("%s",arr[i].brand);

        printf("Enter the %d phone Price\n",i+1);
        scanf("%d",&arr[i].price);

        printf("Enter the %d phone rating\n",i+1);
        scanf("%d",&arr[i].rating);

    }

    for(int i = 0;i<3;i++)
    {
        printf("%d Phone Brand :  %s\n",i+1,arr[i].brand);
        printf("%d Phone Rating :  %d\n",i+1,arr[i].rating);
        printf("%d Phone Price :  %d\n",i+1,arr[i].price);

        printf("\n\n");
    }
}