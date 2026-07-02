#include <stdio.h>
int fun(int *ar,int sz) // 4. Ekhane *ar dara pointer ba memory address bujhay.
// fun() er vitor ar deya mane ei function ta array er 0 index er memory address mean kore, jaa *ar er vitor store hoy.
{
    ar[0]=500; // 5. Ekhane ar[0] maane ar[0] er memory address, jetar vitor 500 assign korlam.
}

int main() // 1. Program run hobar por main e dhukbe.
{
    int ar[5]={10,20,30,40,50}; // 2. Then dekhbe 5 size er ekta array declear korbe with values.
    fun(ar,5); // 3. Then 2nd line er fun function ta ke call kore tar vitor 'ar' ta dilam, array r size dilam 5. Then 2nd line e jaabe.
// Function e Array niye kaj korte hole array er size o input diye dite hoy.
    for(int i=0;i<5;i++) // 6. Then 0-5 obdi loop ta run hobe.
    {
        printf("%d ",ar[i]); // 7. Sathe a[i] er value gulo print hobe.
// (NOTE: Ekhane ar[0] er value 5 no line e change kore 500 kora hoyeche, Tai print korle ar[0]=500 print hobe.
// Ei 5 no ta comment out korle ar[0]=10 dekhabe.)
    }
    return 0;
}