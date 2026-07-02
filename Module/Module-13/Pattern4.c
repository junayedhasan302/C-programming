#include <stdio.h>
int main()
{
    int n,space,star;
    scanf("%d",&n);
    space=n-1;
    star=1;

    // Upper Part
    for(int i=0;i<n-1;i++)
    {
        for(int j=1;j<=space;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=star;j++)
        {
            printf("*");
        }
        printf("\n");
        space--;
        star=star+2;
    }
    // Bottom part
    for(int i=n;i>=1;i--)
    {
        for(int j=1;j<=space;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=star;j++)
        {
            printf("*");
        }
        printf("\n");
        space++;
        star=star-2;
    }
    return 0;
}
// NEED EXPLAINATION FROM SUPPORT SESSION. 

/*
       *
      ***
     *****
    *******
   *********
  ***********
 *************
***************
 *************
  ***********
   *********
    *******
     *****
      ***
       *
*/