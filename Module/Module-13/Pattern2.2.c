#include <stdio.h>
int main()
{
    int n,space,star;
    scanf("%d",&n); //3
    space=0;
    star=(n*2)-1;  //*****
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<space;j++)
        {
            printf(" ");
        }
        for(int j=0;j<star;j++)
        {
            printf("*");
        }
        printf("\n");
        space++;
        star=star-2;
    }
    return 0;
}