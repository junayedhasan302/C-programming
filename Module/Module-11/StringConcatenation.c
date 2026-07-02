#include <stdio.h>
#include <string.h>
int main()
{
    char a[200],b[100]; // a te jehetu b er element gula copy hobe tai size bariye niyechi. jodio eto length er word input e ashbe na. 
    scanf("%s %s",a,b); // String a,b input nilam.
    int k=strlen(a); // int type er 'k' naamer ekta variable er vitor 'a' er length ta rakhlam. dhori a=apple--> Tahole a er length 5, with null('\0') 6.
    for(int i=0;i<=strlen(b);i++) // ekhane loop er i 'b' er length obdi jaabe. Dhori b=orange--> tahole b er length 6, with null('\0') 7 or 0 theke 6
    {
        a[k]=b[i]; // Ekhon a[k] mane 'a' er length(5) er por theke 'b' er element gulo copy hoye jabe. and loop er vitor b[i] mane hocche b er index gulo.
        k++; // jehetu k index thekei value gulo copy hobe 'b' er tai k++ korlaam jate k er value ek ek kore bare & 'b' er value gulo next index e copy hoy.
    }
    printf("%s %s",a,b); // tarpor simply string a,b print korlei restult peye jabo.

    return 0;
}