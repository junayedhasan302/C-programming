#include <stdio.h>
int main()
{
    int n; 
    scanf("%d",&n);// input nilam 5, mane 5 ta line print hobe.
    int num=n; // ekhane num bolte Line er vitorer value gulo .jehetu reverse theke number pyramid print korbo tai num=n dilam. Jaate prothome 
               // 1 2 3 4 5 then 1 2 3 4 then 1 2 3 then 1 2 then 1 evabe print hoy. tai prothome num=n dilam.
    for(int i=1;i<=n;i++) // ekhon n obdi loop chalabo. Eta line print korar loop.
    {
        for(int j=1;j<=num;j++) // ar eta line er vitor value print korar loop. Ekhane 'j' Ta jokhon 1 tokhon 1 print korbe then 2,3,4,5 evabe 
                                // j<=num condition false na howa obdi loop ta cholbe & Ekta line ei print korbe. Then loop er condition false hobe
                                // Then 15 line e chole jaabe.
                                
        {
            printf("%d  ",j);
        }
        printf("\n");  // loop break hobar por new line print hobe
        num--; // Then n er value 5 er theke 1 minus hoye 4 hobe. Then abar 8 number line e chole jaabe. (Note: ekhon n=4)
    }
    return 0;
}