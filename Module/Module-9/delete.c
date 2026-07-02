#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n); // ARRAY SIZE INPUT ,DHORI N=5
    int ar[n]; // ARRAY[n]
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ar[i]); // ARRAY VALUE INPUT WITH LOOP
    }
    int pos; // JE POSITION ER VALUE TA DELETE KORBO OI POSTITION
    scanf("%d",&pos); // POSITION INPUT NILAM ,DHORI POS=1
    for(int i=pos;i<n-1;i++) // I=POS(1) HOY TAHOLE I<N-1 ,MANE HOCCHE ,ARRAY SIZE 5, BUT I<N DEYATE HOYE GECHE 4//MANE I 4 OBDI CHOLBE. THEM I<N-1MANE HOCCHE 3.
    {    
        ar[i]=ar[i+1]; // EKHANE LOOP ER VITOR I ER VALUE JOTO, LOOP BLOCK ER VITOR a[i] ER VALUE E TOTO ,LOOP ER CONDITION FALSE HOWA OBDI. a[i]=ar[i+1] = a[1]=a[2] ,EVABE PROTIBAAR LOOP FALSE NA HOWA OBDI EI OPERATION CHPLTEI THAKBE.
    }
    for(int i=0;i<n-1;i++)
    {
        printf("%d ",ar[i]);
    }
    return 0;
}






















// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int ar[n];
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&ar[i]);
//     }
//     int pos;
//     scanf("%d",&pos);
//     for(int i=pos; i<n-1;i++)
//     {
//         ar[i]=ar[i+1];
//     }
//     for(int i=0;i<n-1;i++)
//     {
//         printf("%d ",ar[i]);
//     }
//     return 0;
// }