#include <stdio.h>
int main()
{
    int discount, price;
    scanf("%d %d",&discount,&price);
    float d=100-discount;
    float fp=price*100;
    float op=fp/d;
     printf("%0.2f",op);
    return 0;
}