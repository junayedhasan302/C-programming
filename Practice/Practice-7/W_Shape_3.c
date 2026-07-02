// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int star=1, space=n-1;
    for(int i=1;i<=(n*2);i++)
    {
         for(int j=1;j<=space;j++)
        {
            printf(" ");
        }
        for(int i=1;i<=star;i++)
        {
            printf("*");
        }
        printf("\n");
        if(i<n)
        {
            space--;
            star=star+2;
        }
        else if(i==n)
        {
            space=0;
            star=(2*n)-1;
        }
        else{
            space++;
            star=star-2;
        }
    }
    return 0;
}