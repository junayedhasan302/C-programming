// Pass by value means that when a function is called, the values of the arguments are copied into the function's parameters, so any changes made to the parameters inside the function do not affect the original values of the arguments.
// For example:
#include <stdio.h>
void fun1(int x)
{
   x = 50;
   printf("%d\n",x);
}
   int main() {
   int x = 5;
   printf("%d\n",x);
   fun1(x);
   printf("%d\n",x);
   return 0;
}

// Pass by reference means that when a function is called, a reference (or pointer) to the original variables is passed, so any changes made to the parameters inside the function also affect the original values of the arguments.
// For example:
#include <stdio.h>
void fun(int *x)
{
   *x = 50;
}
   int main()
{
   int x = 5;
   printf("%d\n",x);
   fun(&x);
   printf("%d\n",x);
   return 0;
}

