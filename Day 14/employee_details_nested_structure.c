#include <stdio.h>

typedef struct//structure to store the date, month and year
{
    int day;
    int month;
    int year;
}date;

typedef struct//structure to store employee details
{
    int employee_id;
    char employee_name[20];
    date date_of_joining;//nested structure to store date
}details;

void store_details(details *d1)//function to store employee details 
{
    printf("enter the employee id: ");
    scanf("%d", &d1->employee_id);
    printf("enter the employee name: ");
    scanf(" %19[^\n]", d1->employee_name);
    printf("enter the date of joining: ");
    scanf("%d", &d1->date_of_joining.day);
    printf("enter the month of joining: ");
    scanf("%d", &d1->date_of_joining.month);
    printf("enter the year of joining: ");
    scanf("%d", &d1->date_of_joining.year);
}

void print_details(details d1)//function to print employee details
{
    printf("\n");
    printf("employee id     : %d\n", d1.employee_id);
    printf("employee name   : %s\n", d1.employee_name);
    printf("date of joining : %d/%d/%d\n", d1.date_of_joining.day, d1.date_of_joining.month, d1.date_of_joining.year);
}

int main()
{
    details d1;//declaring structure d1 of type details
    store_details(&d1);//function calling to store details
    print_details(d1);//function calling to print details

    return 0;
}