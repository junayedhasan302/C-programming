#include <stdio.h>
int main()
{
    long long int n,k;
    scanf("%lld %lld",&n,&k);
    long long int a[n];
    for(long long int i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    for(long long int i=0;i<n-1;i++)
    {
        for(long long int j=0;j<n-1;j++)
        {
            if(a[j]<a[j+1])
            {
                long long int tmp=a[j];
                a[j]=a[j+1];
                a[j+1]=tmp;
            }
        }
    }
    long long int ans=0;
    for(int i=0;i<k;i++)
    {
        ans=ans+a[i];
    }
    printf("%lld",ans);
    return 0;
}