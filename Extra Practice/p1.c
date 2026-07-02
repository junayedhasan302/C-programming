#include<stdio.h>
int main()
{
    int a;
    long long int b;
    float c;
    char d;
    scanf("%d %lld %f %c",&a,&b,&c,&d);
    printf("%d --> Int\n%lld --> Long Long int\n%0.4f --> Float\n%c -- >Charecter",a,b,c,d);
    return 0;
}