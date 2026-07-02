#include <stdio.h>
long long int sum( long long int a[],int n)
{
    if(n==0) return 0;
    long long int s=a[n-1]+sum(a,n-1);
    return s;
}
int main()
{
    int n;
    scanf("%d",&n);
    long long int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    long long int s=sum(a,n);
    printf("%lld",s);
    return 0;
}