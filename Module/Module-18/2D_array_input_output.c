#include <stdio.h>
int main()
{
    int a[5][3]; //array delcearation. // 2D array te a[row][column] evabe declear kora lage.

    for(int i=0;i<5;i++) // row er loop.
    {
        for(int j=0;j<3;j++) // column erloop.
        {
            scanf("%d",&a[i][j]); // array input i,j. i=row, j=column
        }
    }
    for(int i=0;i<5;i++) // row er loop.
    {
        for(int j=0;j<3;j++) // column erloop.
        {
            printf("a[%d] ",a[i][j]); // array value printing.
        }
        printf("\n"); // print new line for formating.
    }
    return 0;
}