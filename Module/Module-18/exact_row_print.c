#include <stdio.h>
int main()
{
    int row,col;
    printf("Please type row number: ");
    scanf("%d",&row);
    printf("Please type column number: ");
    scanf("%d",&col);
    int a[row][col]; // array of row and column.
    printf("Array input: \n");
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]); // a[row][col] er elemnts input nicchi.
        }
    }
    int exact_row; // je row er value ta dekhte chai oi row er number.
    printf("Input the row for which you want to see the value of the exact row: ");
    scanf("%d",&exact_row);
    for(int i=0;i<col;i++)
    {
        printf("%d ",a[exact_row][i]);
    }
    return 0;
}