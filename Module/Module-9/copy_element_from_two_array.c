#include <stdio.h>
int main()
{
     // a[n] input.
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
   /////////////////////////////
   // b[m] input
    int m;
    scanf("%d",&m);
    int b[m];
    for(int i=0;i<m;i++)
    {
        scanf("%d",&b[i]);
    }
    /////////////////////////////
    // ans[n+m] input
    int ans[n+m];
    for(int i=0;i<n;i++)
    {
        ans[i]=a[i];
    }
    ////////////////////////////
    // b[j] value ---> ans[i]
    int i=n;
    for(int j=0;j<m;j++)
    {
        ans[i]=b[j];
        i++;
    }
    ///////////////////////////
    // ans[i] print (OUTPUT)
    for(int i=0;i<n+m;i++)
    {
        printf("%d ",ans[i]);
    }
    return 0;
}