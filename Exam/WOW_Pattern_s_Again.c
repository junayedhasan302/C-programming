#include <stdio.h>
int main()
{
    int row;
    scanf("%d",&row);
    int space=row-1, up=0;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<space;j++)
        {
            printf(" ");
        }
        for(int j=0;j<=up;j++)
        {
            if(i%2==0)
            {
                printf("^");
            }
            else
            {
                printf("*");
            }
        }
        printf("\n");
        space--;
        up=up+2;
    }
    return 0;
}