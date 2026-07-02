#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int ar[n+1];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    int pos,val;
    scanf("%d %d",&pos,&val);
    
    for(int i=n;i>=pos+1;i--)
    {
        ar[i]=ar[i-1];
    }
    ar[pos]=val;
    for(int i=0;i<=n;i++)
    {
        printf("%d ",ar[i]);
    }
    return 0;
}





















// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);// input 5= 0 to five OR 6
//     int ar[n+1]; 
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&ar[i]); // Array input N-1 --> 5-1= 4 porjonto; N = 5 means 0,1,2,3,4
//     }
//     int pos, value; // pos = Je index e value ta dhukbe.
//     scanf("%d %d",&pos,&value);
//     for(int i=n; i>=pos+1;i--) // pos er theke i ghor bshi obdi jawa lagbe ,karon pos ei value store hobe
//     {
//         ar[i]=ar[i-1];
//     }
//     ar[pos]=value;
//     for(int i=0;i<=n;i++)
//     {
//         printf("%d ",ar[i]);
//     }
//     return 0;
// }