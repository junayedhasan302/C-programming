#include <stdio.h>
int fun(char ar[], int i)
{
    if(ar[i]=='\0') return 0;
    int length=fun(ar,i+1);
    return length+1;
}
int main()
{
    char ar[100];
    // scanf("%s",ar);
    fgets(ar,100,stdin);
    int length=fun(ar,0);
    printf("String size: %d",length);
    return 0;
}