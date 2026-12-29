#include<iostream>
struct Phone
{
    string brand;
    int price;
    int rating;
};

int main()
{
    Phone p1 = {"Samsung",34000,9};

   printf("Brand of phone 1 : %s\n",p1.brand);
    printf("price of phone 1 : %d\n",p1.price);
    printf("rating of phone 1 : %d\n",p1.rating);
}