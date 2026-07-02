#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n); // 4
    int space=n-1, star=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=space;j++)
        {
            printf(" ");
        }
        for(int k=1;k<=star;k++)
        {
            printf("*");
        }
        printf("\n");
        space--;
        star=star+2;
    }

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=7;j++)
        {
            printf("*");
        }
        for(int k=0;;k++)
        {
            printf(" ")
        }
    }
    return 0;
}