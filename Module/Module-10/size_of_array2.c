#include <stdio.h>
int main()
{
    char a[1111];
    int size=sizeof(a)/sizeof(char);
    printf("%d",sizeof(a));
    return 0;
}