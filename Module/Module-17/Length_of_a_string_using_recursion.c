#include <stdio.h>
int length(char ar[], int i)
{
    if(ar[i]=='\0') return 0;
    int l=length(ar,i+1);
    return l+1;
}
int main()
{
    char ar[10]="Hello";
    int l=length(ar,0);
    printf("%d",l);
    return 0;
}