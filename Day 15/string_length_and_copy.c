#include <stdio.h>
#include <string.h>

int main()
{
    char name[] = "hello";
    char temp[6];
    int length1 = 0;

    for(int i = 0; name[i] != '\0'; ++i)//finding the length without using string functions
    {
        ++length1;
    }
    printf("Length of the string without strlen(): %d\n", length1);

    int length2 = strlen(name);//finding the length using string function
    printf("Length of the string using strlen(): %d\n", length2);

    for(int i = 0; name[i] != '\0'; ++i)//copying name to temp without using string function
    {
        temp[i] = name[i];
        temp[i + 1] = '\0';
    }
    printf("%s\n", temp);

    strcpy(temp, name);//copying name to temp using string function
    printf("%s\n", temp);

    return 0;
}