#include <stdio.h>
int main()
{
    char a[100];
    fgets(a,15,stdin);
    // a[13]='\0';
    printf("%s",a);

    return 0;
}