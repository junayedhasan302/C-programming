#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    // char pls='+',mn='-',gun='8',vag='/',eq='=';
    int sum=a+b;
    int min=a-b;
    int mul=a*b;
    float div=a*1.0/b;
    printf("%d+%d=%d\n%d-%d=%d\n%d*%d=%d\n%d/%d=%0.2f",a,b,sum, a,b,min, a,b,mul, a,b,div);
    return 0;
} 