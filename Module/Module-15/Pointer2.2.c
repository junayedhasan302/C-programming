#include <stdio.h>
int main()
{
    double x = 100.50; // x er value.
    double *ptr = &x; // ekhane *ptr er viror x er address store hobe. (ptr maane address, *ptr maane value). Next line:
    double *ptr2 = ptr; // ekhane *ptr2 er vitor ptr er value assign kora hoyeche. ptr er value maane x er address. mane ptr2 mane x er address.
    printf("Value of x: %0.2lf\n",*ptr);  // * soho print korle x er value (100.50) ashbe.
    printf("Value of x: %0.2lf\n",x); // Just x print korleo x er value (100.50) ashbe.
    printf("Address of x: %p\n",ptr); // %p and only ptr print korle x er address dekhabe.
    printf("Address of x: %p\n",&x); // %p and &x print korleo x er address dekhabe.
    printf("Value of ptr2: %0.2lf\n",*ptr2); // *ptr2 te ptr assign kora hoyeche, ar ptr mane x er address. 
                                             //tai *ptr diye print korle x er value pabo.
    printf("Address of ptr2: %p\n",ptr2); // ar ptr2 new ekta variable. tai ptr2 er nijer o ekta address ache.
                                        //just %p ar ptr2 print korle ptr2 er address dekhte parbo.
    return 0;
}