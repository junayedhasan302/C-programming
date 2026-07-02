#include <stdio.h>
int main()
{
    int n;
    long long int n2;
    int i;
    scanf("%d %lld",&n,&n2);
    
    for(i=1;i<=n;i++)
    {
        n2=i*n2;
    }
      printf("%lld\n",n2);
    return 0;
}