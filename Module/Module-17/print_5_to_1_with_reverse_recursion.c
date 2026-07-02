#include <stdio.h>
void fun(int i)
{
    if(i==6) return; // i er maan 6 holei retun hoye ei block break hoye jabe.
    fun(i+1); // 5 4 3 2
    printf("%d\n",i); // 1
}
int main()
{
    fun(1);
    return 0;
}