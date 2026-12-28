#include<stdio.h>

struct Phone
{
    char brand[100];
    int price;
    int rating;
};

int main()
{

    struct Phone p1 = {"Samsung",34000,9};
    struct Phone *ptr = &p1;

    printf("Brand of phone 1 : %s\n",p1.brand);
    printf("price of phone 1 : %d\n",p1.price);
    printf("rating of phone 1 : %d\n",p1.rating);

    //using pointer use (->) arrow operator

    printf("Brand of phone 1 : %s\n",ptr->brand);
    printf("price of phone 1 : %d\n",ptr->price);
    printf("rating of phone 1 : %d\n",ptr->rating);
}