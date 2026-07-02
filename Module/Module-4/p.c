#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    int quotient = a/1000;
    if(quotient%2==0)
    {
        printf("EVEN\n");
    }
    else{
        printf("ODD");
    }
    return 0;
}