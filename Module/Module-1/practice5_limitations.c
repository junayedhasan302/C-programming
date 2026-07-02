#include<stdio.h>
int main()
{
    int a = 1000000000;
    long long int b = 1000000000000000000;
    float c = 10.1234567;
    double d = 2.1234567891234567;
    printf("%d %lld %f %0.15lf",a,b,c,d);
    return 0;
}

