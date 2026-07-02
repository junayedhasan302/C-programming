#include <stdio.h>
void fun()
{
    printf("HAHAHAHAHAHAHA\n");
    fun();
}
int main()
{
    fun();
    return 0;
}