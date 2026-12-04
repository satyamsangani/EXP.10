/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

#define YEAR 2026

union details
{
    struct
    {
        int day,month,year;
    } dob;

    int age;
};

struct person
{
    char name[50];
    union details d;
    int type;
};

void main()
{
    struct person p[10];
    int i,age,day,month,year;

    for(i=0;i<10;i++)
    {
        printf("\nEnter name: ");
        scanf("%s",p[i].name);

        printf("Enter birth date (DD MM YYYY): ");
        scanf("%d%d%d",&day,&month,&year);

        age=YEAR-year;

        if(age<=18)
        {
            p[i].type=1;
            p[i].d.dob.day=day;
            p[i].d.dob.month=month;
            p[i].d.dob.year=year;
        }
        else if(age<=60)
        {
            p[i].type=2;
            p[i].d.age=age;
        }
        else
        {
            p[i].type=3;
        }
    }

    printf("\nPerson Information:\n");

    for(i=0;i<10;i++)
    {
        printf("\nName = %s\n",p[i].name);

        if(p[i].type==1)
        {
            printf("Date of Birth = %02d-%02d-%04d\n",
            p[i].d.dob.day,
            p[i].d.dob.month,
            p[i].d.dob.year);
        }
        else if(p[i].type==2)
        {
            printf("Age = %d years\n",p[i].d.age);
        }
        else
        {
            printf("Old Person\n");
        }
    }
}
