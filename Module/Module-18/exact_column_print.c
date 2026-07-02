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
    int exact_column;
    printf("Input the column for which you want to see the value of the exact column: ");
    scanf("%d",&exact_column);
    for(int i=0;i<row;i++)
    {
        printf("%d \n",a[i][exact_column]);
    }
    return 0;
}