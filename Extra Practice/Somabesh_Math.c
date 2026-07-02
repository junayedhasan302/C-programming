#include <stdio.h>
int main()
{
    int n,r;
    printf("Enter value of n:\n ");
    scanf("%d",&n); // 16
    printf("Enter value of r:\n ");
    scanf("%d",&r); // 13

    int r2=n-r; // r2 maane 16-13=3
    int i=n; // i 16 theke shuru hobe
    int gun=1;
    while (i>(n-r2)) // n-r2 maane 16-3=13, mane 16 rheke shuru hoye 14 obdi cholbe.
    {
        gun = i*gun; // 1st: 16*1=16, 2nd: 15*16=225, 3rd: 14*226=3360 ANS PAISI
        i--;
    }
    
    int j=r2;
    int gun2=1;
    while (j>0)
    {
        gun2=j*gun2; // 3*2*1=6
        j--;
    }
    int result=gun/gun2;

    printf("Ans is : %d",result);
    return 0;
}