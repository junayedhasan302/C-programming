#include <stdio.h>
#include <string.h>
void fun(char ar[])
{
    printf("Length of ar: %d\n",strlen(ar));
}
int main()
{
    char ar[20]="Hello";
    printf("Size of ar: %d\n",sizeof(ar));
    fun(ar);
    return 0;
}