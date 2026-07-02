#include <stdio.h>
int main()
{
    int a=40,b=20;
    int add = a+b;
    int min = a-b;
    int mul = a*b;
    float div = a*1.0/b;
    int mod = a%b;
    printf("Value of add: %d\nValue of min: %d\nValue of mul: %d\nValue of div: %0.2f\nValue of mod: %d",add,min,mul,div,mod);
    return 0;
}