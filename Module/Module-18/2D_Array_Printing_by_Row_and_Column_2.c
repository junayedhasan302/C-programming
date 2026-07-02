#include <stdio.h>
int main()
{
    int r,c;
    scanf("%d %d",&r,&c);
    int a[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    a[0][0]=30, a[1][2]=60;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("[%d]",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}