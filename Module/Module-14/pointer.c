#include <stdio.h>
int main() {
    int x=100; // eta x er actual declear kora value.
    printf("Previous value of x: %d\n",x);
    int *p=&x; // Ekhane *p eemon ekta variable jaa onno arekta variable er memory address store kore.
          // Ekhane &x maane x er memory address, *p er vitor x er address rekhe disi.
    *p=200; // Then *p maane x er memory location er vitore 200 rekhe dicchi. 
            //Maane x er previous value change hoye gese ekhon, run korlei proof dekha jabe.
    printf("Updated value of x: %d\n",x); // Ekhane x er value update hoye gese.
    printf("Memory address of x :%p\n",p); // Ar ekhane x er memory address print print hoyeche.
                     // jaa 5 no line e *p er vitor store kora hoyechilo. Then ekhane p ta print korlei x er memory address print hoye jabe.

    return 0;
}