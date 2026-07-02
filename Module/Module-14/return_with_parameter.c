#include <stdio.h>
int get_sum(int x,int y)
{
    int sum=x+y;
    return sum;
}
int get_sub(int x,int y)
{
    int sub=x-y;
    return sub;
}
int get_mul(int x,int y)
{
    int mul=x*y;
    return mul;
}
int get_div(int x,int y)
{
    int div=x/y;
    return div;
}
int get_mod(int x,int y)
{
    int mod=x%y;
    return mod;
}

int main()
{
    int sum=get_sum(10,30);
    int sub=get_sub(40,10);
    int mul=get_mul(10,2);
    int div=get_div(20,2);
    int mod=get_mod(15,10);
    printf("Summetion of two number: %d\n\n",sum);
    printf("Substraction of two number: %d\n\n",sub);
    printf("Multiplication of two number: %d\n\n",mul);
    printf("Divition of two number: %d\n\n",div);
    printf("Modolus of two number: %d\n\n",mod);
    return 0;
}