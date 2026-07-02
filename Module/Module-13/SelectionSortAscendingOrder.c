#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n); // Input EG: 4
    int a[n]; // Array size n, n maane eg onujayi 4, 0,1,2,3 obdi.
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]); // Input EG: 2 4 1 3 , Output: 1 2 3 4
    }

    //Array'r Unsorted element gulo Ascending order e print korbo.
    for(int i=0;i<n-1;i++) // Ekhane i 0 theke n-1 maane 4-1=3, 3 er ag obdi maane 0,1,2 obdi loop ta cholbe.
    {
        for(int j=i+1;j<n;j++) // Ekhane j=i+1 maane i jokhon 0 j tokhon 0+1=1, abar i jokhon 1 j tokhon 1+1=2.
                              // Ar J<n mane holo n er ag obdi mane 4 size er array te 0,1,2,3=4. Mane array er last index obdi jaabe. 
        {
            if(a[i]>a[j]) // Jodi a[i] er value maane baam pasher value ((EG in 9th line)) jodi a[j] maane daan pasher value theke boro hoy tahole tader value Swap hobe.
            {
                int tmp=a[i]; // Ekhane tmp veriable er vitor a[i] er value ta rekhe dibo Jehetu swap hobe tai value jaate hariye na jay tai save kore rakhlam.
                a[i]=a[j]; // 18 number line er condition true hole a[j] er value a[i] te swap hoye jabe. ((Note: Ekhane a[i] er previous value hariye geche))
                           // Kintu naaaaa. a[i] er value haray nai. Karon a[i] er value re agei 20 no line e tmp er vitor save kore rekhe disi XD
                a[j]=tmp; // 21 no line er a[i]=a[j] hoise, a[j] er value hoise a[i] mane oi tmp variable ta. tmp maanei to a[i].
            }
        }
    }
    // Kaaj shesh. 
    // Ekhon total array ta print kore dibo.
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}