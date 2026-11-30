#include <stdio.h>
#include <stdlib.h>

typedef struct//structure details 
{
    char name[20];
    int age;
    char country[20];
}details;

details *store(details *ptr, int count) // function to store details
{
    if(count > 1)
    {
        details *ptr1 = realloc(ptr, count * sizeof(details));//adds next memory space according to the count
        if(ptr1 == NULL)
        {
            printf("New memory allocation failed.\nNew details cannot be stored right now!!!");
            return ptr;
        }
        ptr = ptr1;
    }

    // entering the details
    printf("Enter the name: \n");
    scanf(" %19[^\n]", ptr[count - 1].name);

    printf("Enter the age: \n");
    scanf("%d", &ptr[count - 1].age);

    printf("Enter the country: \n");
    scanf(" %19[^\n]", ptr[count - 1].country);

    return ptr;//returns the address of the structure of stored details
}

void printing(details *ptr, int count)//function to print stored details one by one
{
    for(int i = 0; i < count; ++i)
    {
        printf("%d. Name: %s\n   Age: %d\n   Country: %s\n\n", (i + 1), ptr[i].name, ptr[i].age, ptr[i].country);
    }
}




int main()
{
    char option;
    char choice;
    int count = 0;//
    int a = 0;//end program key

    details *ptr = malloc(sizeof(details));//initial memory space
    if(ptr == NULL){
        printf("Sorry Memory Allocation Failed!!!\n");
        return 1;//program terminates
    }

    while(a == 0)
    {
        printf("\n1. Add details\n");
        printf("2. Show all details\n");
        printf("3. End program\n\n");
        printf("Enter the option: ");
        scanf(" %c", &option);
        printf("\n");

        if(option == '1')//adding name
        {
            printf("Do you want to store a details? y/n\n\n");
            scanf(" %c", &choice);
            printf("\n");

            if(choice == 'y' || choice == 'Y')//if yes
            {
                ++count;
                ptr = store(ptr, count);//calling function store names. sending address of tructure and count
            }
            else if(choice == 'n' || choice == 'N')//if No
            {
                printf("No details adding...\n\n");
            }
            else
            {
                printf("Invalid choice!!!\n");//any other symbols
            }
        }
        else if(option == '2')//prompt to show added names
        {
            if(count == 0)
            {
                printf("Currently no details in the memory\n\n");//if there is no names added
            }
            if(count > 0)
            {
                printing(ptr, count);//calling function to print the names
            }
        }
        else if(option == '3')
        {
            printf("Ending program...\n");//terminates the program by assigning 1 to the key
            a = 1;
        }
        else
        {
            printf("Invalid option!!!\n");//prompt if any invalid symbol is read
        }
    }
    free(ptr);//ptr is freed
    ptr = NULL;
    return 0;
}