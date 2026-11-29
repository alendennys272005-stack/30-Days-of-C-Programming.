#include <stdio.h>

//creating the structure named details
typedef struct{
    int age;
    int year;
    int date;
}details;

void modify(details *ptr)//function  to modify the structure values
{
    ptr -> age = 10;
    ptr -> year = 2020;
    ptr -> date = 30;
}

int main()
{
    details d1;//declaring a strcture variable

    //assigning values
    d1.age = 21;
    d1.year = 2026;
    d1.date = 29;


    details *ptr = &d1;//storing the address of structure into pointer

    printf("before modifying using function:\n");
    //printing details using arrow operator
    printf("age: %d, year: %d, date: %d\n\n", ptr -> age, ptr -> year, ptr -> date);

    modify(&d1);

    printf("after modifying using function:\n");
    //printing details using arrow operator
    printf("age: %d, year: %d, date: %d", ptr -> age, ptr -> year, ptr -> date);
}