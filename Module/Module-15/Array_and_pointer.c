#include <stdio.h>
int main()
{
    int ar[5]={10,20,30,40,50};
    printf("0'th index er value: %d\n",*ar); // ar ke '*' diye dereference korle ar[0] er value pawa jabe.
    printf("1st index er value: %d\n",*(ar+1)); // *ar jehetu 0 index er value store kore , tai *(ar+1)=a[1] hoye jay. so *ar=ar[0] same.
    printf("1st index er value: %d\n",*(1+ar));
    printf("1st index er value: %d\n",ar[1]);
    printf("1st index er value: %d\n",1[ar]);
    printf("1st index er value: %d\n",ar[1]);
    //**************************************************************************
    // int n;
    // scanf("%d",&n);
    // int ar[n];
    // for(int i=0;i<n;i++)
    // {
    //     scanf("%d",&ar[i]);
    // }
    // for(int i=0;i<n;i++)
    // {
    //     printf("%d'th index er value: %d , Address: %p\n",i,ar[i],ar[i]);
    // }
    //***************************************************************************
    return 0;
}
// ar -> ar[0]
// int *ar, ar holo int er ekta pointer.