#include <stdio.h>
#include <stdlib.h>
int main()
{
    int r;
    scanf("%d",&r);
    int a[r][r];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<r;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    int primary_diagonal=0, secondary_diagonal=0;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<r;j++)
        {
            if(i==j)
            {
                primary_diagonal+=a[i][j];
            }
            if(i+j==r-1)
            {
                secondary_diagonal+=a[i][j];
            }
        }
    }
    int ans=primary_diagonal-secondary_diagonal;
    printf("%d",abs(ans));
    return 0;
}