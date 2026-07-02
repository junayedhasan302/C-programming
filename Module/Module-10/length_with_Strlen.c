#include <stdio.h>
#include <string.h>
int main()
{
    char a[0];
    // scanf("%s",a); // Without space
    gets(a); //With space
    int length = strlen(a);
    printf("%d", length);
    return 0;
}