#include <stdio.h>
void loop(int n)
{
    int i;
    for(i=1;i<=n-1;i++)
    {
         printf("%d ",i);
    }
    printf("%d",n);
}
int main()
{
    int n;
    scanf("%d",&n);
    loop(n);
    return 0;
}