#include <stdio.h>
#include<string.h>
int main()
{
    char a[100],b[100];
    scanf("%s %s",a,b);
    strcpy(a,b); // b er ta copy hobe a te. a=b
    printf("%s %s",a,b);
    return 0;
}
// Copy 'b' string in 'a' with strcpy() function. 