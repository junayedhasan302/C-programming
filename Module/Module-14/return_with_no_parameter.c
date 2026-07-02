#include <stdio.h>
int get_mul() // No parameter, tai sum er vitor kono input nei. (get_mul maane gunfol pabar function)
{
    int a,b; // a,b declear korechi ,then next line e input niyechi a,b er value gulo.
    scanf("%d %d",&a,&b); // Jehetu parameter nei tai input o nite parbe na. Ejonno function er vitor scanf diye manually input nicchi user er theke.
    int mul=a*b; // Ekhane calculation korechi a*b and a*b er value gulo mul variable er vitor store korechi.
    return mul; // Ei mul ta return hoye 2nd line e 'get_mul' er vitor store hoye thakbe. Then main function er vitor get_mul ke call korle 6 no
                // line er calculation gulo amake show korbe . And eitai chai ami.
}
int main()
{
    int mul = get_mul(); /* Ekhane get_mul() er value ke mul naamer variable er vitor store korechi. 
    ((NOTE: ekhaner mul ta notun ekta variable, ager mul er sathe ei new mul er kono connection nai karon 6 no line er mul ta get_mul function er
    ar 12 no line er mul ta main function er vitor. Tai bola jay ek function er variable name arek function e use kora jay.)) */ 
    printf("%d",mul);
    return 0;
}