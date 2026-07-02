#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    int sum,a,b,c,d;
    for(int i=0;i<t;i++)
    {
        scanf("%d %d %d %d",&sum,&a,&b,&c);
        d=a+b+c;
        int ans=sum-d;
        printf("%d\n",ans);
    }
    return 0;
}