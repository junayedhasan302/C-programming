// Question 3.
#include <stdio.h>
void count_before_zero()
{
 int n, count=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]==0)
        {
            break;
        }
        count++;
    }
    printf("%d",count);
}
int main()
{
    count_before_zero();
   return 0;
}