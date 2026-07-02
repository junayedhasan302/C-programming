
// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int a[n];
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&a[i]);
//     }
//     for(int i=0;i<n;i++)
//     {
//         printf("%d ",a[i]);
//     }
//     int min=0,max=0;
//     for(int i=0;i<n;i++)
//     {
//         if(a[i]<min) min=i;
//         if(a[i]>max) max=i;
//     }
//     return 0;
// }
#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]); //10,20,30,40,50
    }
    int min=INT_MAX,max=INT_MIN, min_index, max_index;
    for (int i = 0; i < n; i++)
    {
        if (a[i] < min)
        {
            min=a[i];
            min_index=i;
        }
        if (a[i] > max) 
        {
            max=a[i];
            max_index=i;
        }
    }
    a[min_index]=max;
    a[max_index]=min;
   
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }

    return 0;
}