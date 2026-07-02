#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n); // Input n= 5
    int ar[n]; 
    for(int i=0;i<n;i++) //array index start from 0, So i=0; i<n = 4; (o,1,2,3,4 = 5 digit with 0)
    {
        scanf("%d",&ar[i]); // input array 10,20,30,40,50
    }

    int i=0, j=n-1; // i= first index = 0, j= last index --> n=5; n-1 =4; if array value is 5, Then last index is 4. Cause array index count from 0; 
    
    while (i<j)
    {
        int temp=ar[i]; // ar[i] er value ta temp e rakhlam.
        ar[i]=ar[j]; // ar[i] er value ar[j] te rakhtei i er actual value vanish hoye jay. Tai er ager line e temp var er vitor i er value store kore rekhechi.
        ar[j]=temp; // ar[i] er value temp er vitor rekhechi, & ar[j]=ar[i] || ar[j]=temp. ek e kotha . but i er value hariye jate na jay tai temp e rakha hoyeche.
        i++;
        j--;
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }
    
    return 0;
}