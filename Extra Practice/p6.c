#include<stdio.h>
int main()
{
    int a;
    int b;
    int c;
    int d;
    int e;
    int total_number;
    scanf("%d %d %d %d %d %d",&a,&b,&c,&d,&e,&total_number);
    int sum = a+b+c+d+e;
    int mean = sum/total_number;

    printf("Mean value is: %d",mean);
    return 0;
}