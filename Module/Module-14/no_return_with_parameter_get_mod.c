#include <stdio.h>
void get_mod(int x,int y)
{
    int mod=x%y;
    printf("Ans is: %d",mod);
}
int main() {
    int a,b;
    printf("Enter Dividend: ");
    scanf("%d",&a);
    printf("Enter Divisor: ");
    scanf("%d",&b);
    get_mod(a,b);
    return 0;
}