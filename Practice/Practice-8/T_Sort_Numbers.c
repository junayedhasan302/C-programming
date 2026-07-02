#include <stdio.h>
void sort_numbers(int a, int b, int c)
{
    int temp;
    if (a>b)
    {
        temp = a;
        a = b;
        b = temp;
    }
    if (b>c) 
    {
        temp=b;
        b=c;
        c=temp;
    }
    if (a>b)
    {
        temp=a;
        a=b;
        b=temp;
    }
    printf("%d\n%d\n%d\n\n",a,b,c);
}

int main() 
{
    int a, b, c;
    scanf("%d %d %d",&a,&b,&c);
    sort_numbers(a,b,c);

    printf("%d\n%d\n%d",a,b,c);
    return 0;
}
