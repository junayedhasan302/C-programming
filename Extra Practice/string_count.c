#include <stdio.h>
int main()
{
    char arr[100];
    scanf("%s",arr);

    int i=0, count = 0;
    while (arr[i]!='\0')
    {
        count++;
        i++;
    }
    printf("%d",count);
    return 0;
}