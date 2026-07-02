#include <stdio.h>
int main()
{
int n;
scanf("%d",&n);
int a[n];
for(int i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
int max=a[0],min=a[0],max_index=0,min_index=0;
for(int i=0;i<n;i++)
{
if(a[i]>max)
{
max=a[i];
max_index=i;
}
else if(a[i]<min)
{
min=a[i];
min_index=i;
}
}
int temp=a[max_index];
a[max_index] = a[min_index];
a[min_index] = temp;
for (int i = 0; i <n; i++)
{
printf("%d ",a[i]);
}
return 0;
}