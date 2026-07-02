#include <stdio.h>
#include <string.h>
int main()
{
    int n; // Size nilam.
    scanf("%d",&n); // Size input nilam. (13)
    int a[n]; // Size onujayi array nilam.
    for(int i=0;i<n;i++) // i=0 theke less then size obdi loop chalalam. 
    {
        scanf("%d",&a[i]); // a[i] input nilam. '13 ta digit input nibo'
    }
    int cnt[7]={0}; // Value --> 0 0 0 0 0 0 0 // Sobgulo index er value '0' korlam. cnt[7] korlam karon ami 0-6 obdi digits gulo dekhte chai.
                    // Index-->  0 1 2 3 4 5 6

    for(int i=0;i<n;i++) // ekhon i=0 theke 'n' obdi loop cholbe. 0-12 obdi. Mane 13
    {
        cnt[a[i]]++; // Ar ekhane cnt ++ hobe , Mane jokhon a[i]=a[0] hobe tokhon cnt variable ta ++ hobe ,then abar loop 1 theke shuru hobe.
    }
    for(int i=0;i<=6;i++)
    {
        printf("%d - %d\n",i,cnt[i]);
    }
    
    return 0;
}