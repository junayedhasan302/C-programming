#include <stdio.h>
int global=1000; // Global variable maane ei variable sob jaygay access kora jabe.
void fun(void)
{
    int s=500; // 3. Then shoja eikhane chole asche.
    printf("Ami(fun er s) ekhon fun function er vitore, Bissash na hoile amar memory address dekho : %d - %p\n\n",s,&s);
    printf("Ami global Variable , sob jaygay ami dhukte pari, Amar value eta: %d\n Ar amar memory address eta: %p\n But ami print hocchi fun() function er vitor theke.\n\n\n");
     // 4. Then ei 6,7 line print hoise.
    // Eikhane kaaj shesh. ((Ekhane %p dara pointer/location bujhay. Ekhaner fun() function er s er memory address print hobe %p er dara.))
}
int main() // 1. main() function e dhuklo.
{
    fun(); // 2. Then fun() function e dhuklo.
    int s=100; // 5. Then Shoja eikhane chole ashbe code.
    printf("Ami(main er s) ekhon main function er vitore , Bissash na hoile amar memory address dekho same: %d - %p\n\n",s,&s); 
    printf("Ami global Variable , sob jaygay ami dhukte pari, Amar value eta: %d\n Ar amar memory address eta: %p\n\n But ami print hocchi main() function er vitor theke.\n\n\n");
    // 5. Then ei 15,16 line print hobe.
    return 0; // 6. Kaaj shesh ekhane.
}
 // ((Ekhane %p dara pointer/location bujhay. Ekhaner main() function er s er memory address print hobe %p er dara.))