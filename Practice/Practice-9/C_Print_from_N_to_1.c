#include <stdio.h>
void fun(int i)
{
    if(i<=1) return;
    if(i==1)
    {
        printf("%d",i);
    }
    else
    {
        printf("%d ",i);
    }
    fun(i-1);
}
int main()
{
    int x;
    scanf("%d",&x);
    fun(x);
    printf("%d",1);
    return 0;
}