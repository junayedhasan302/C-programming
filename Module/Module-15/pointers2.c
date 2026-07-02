#include <stdio.h>
int main()
{
    double a=4.50;
    double *ptr=&a;
    // a er value change korte paari a er address use kore:
    *ptr=5.50; // ei line ta comment out kore dile ba kete dile a=4.50 dekhte parbo. Eta ke bole dereference kora.
    printf("a(*ptr) er value: %0.2lf\n",*ptr); // a er value print korar somoy *ptr dite hobe. (*ptr -> a)
    printf("a er value: %0.2lf\n",a); // a er value print korar somoy just a dilei hobe. Kron (a -> *ptr)
    printf("a er Address: %p\n",&a); // a er address print korar somoy &a dite hobe. (&a -> ptr)
    printf("a er Address: %p\n",ptr); // a er value print korar jonno ptr use korleo hobe. ekhane (ptr -> a)
    printf("*ptr er size: %d Byte\n",sizeof(ptr));
    return 0;
}