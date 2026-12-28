#include<stdio.h>

struct Phone
{
    char brand[100];
    int price;
    int rating;
};

void fun(struct Phone p1)
{
    printf("Brand of phone 1 : %s\n",p1.brand);
    printf("price of phone 1 : %d\n",p1.price);
    printf("rating of phone 1 : %d\n",p1.rating);
}

int main()
{

    struct Phone p1 = {"Samsung",34000,9};
    fun(p1);
}