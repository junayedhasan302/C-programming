#include <stdio.h>
int main()
{
    int r,c; // row, col
    scanf("%d %d",&r,&c); // row col input
    int a[r][c]; // a of [r][c]
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]); // a[r][c] er element gulo input nicchi
        }
    }

    int b[r][c]; // b of [r][c]
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&b[i][j]); // b[r][c] er element gulo input nicchi
        }
    }
    int sum[r][c]; // sum , ekhane a[r][c]+b[r][c] er jogfol ta store korbo
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            sum[i][j]=a[i][j]+b[i][j]; // Sum er vitor duita 2d array'r sum rakhlam
        }
    }
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d ",sum[i][j]); // sum ta print korlei ans chole ashbe.
        }
        printf("\n");
    }
    return 0;
}