/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

union book
{
    int isbn;
    char title[50];
    float price;
};

void main()
{
    union book b;

    printf("Enter ISBN number: ");
    scanf("%d",&b.isbn);
    printf("ISBN = %d\n",b.isbn);

    printf("Enter book title: ");
    scanf("%s",b.title);
    printf("Title = %s\n",b.title);

    printf("Enter book price: ");
    scanf("%f",&b.price);
    printf("Price = %.2f",b.price);
}
