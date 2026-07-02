#include <stdio.h>
void fun(int x)
{
    x=200; // ei x aar main er x duita alada, duijon e alada location e memory allocate korse.
    printf("Fun function er x er value: %d\n",x);
    printf("Fun function er x er Address: %p\n",&x);
}
int main()
{
    int x=100;
    fun(x); // main er 'a' er value ta 2 no line er fun() function er int x er vitor store korse. Etake bola hoy call by value.
    printf("Main er x er value: %d\n",x); // Main er x er value.
    printf("Main er x er memory address: %p\n",&x); // Main er x er memory address.
    return 0;
}