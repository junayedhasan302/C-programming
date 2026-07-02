#include <stdio.h>
void my_abs(int x)
{
    if (x > 0)
    {
        printf("%d", x);
    }
    else if (x < 0)
    {
        printf("%d", x * -1);
    }
    else
    {
        printf("%d", x);
    }
}
int main()
{
    int n;
    scanf("%d", &n);
    my_abs(n);
    return 0;
}