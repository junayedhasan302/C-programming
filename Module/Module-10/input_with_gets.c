#include <stdio.h>
#include <string.h> // String related sob kajer jonno ei header file use kora lagbe.
int main()
{
    char my_Name[13];
    gets(my_Name); // gets diye string input.
    printf("%s\n", my_Name);
    // int sz = sizeof(my_Name) / sizeof(char);
    // printf("%d", sz);
    return 0;
}