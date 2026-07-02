#include <stdio.h>
void world()
{
    printf("World Start\n"); // 3rd line e eta print hobe.
    printf("World End\n"); // 4th line e eta print hobe.
}
void hello()
{
    printf("Hello Start\n"); // 2nd line e eta print hobe.
    world();
    printf("Hello End\n"); // 5th line e eta print hobe.
}
int main()
{
    printf("Main start\n"); // 1st line e eta print hobe.
    hello();
    printf("Main end\n"); // 6th line e eta print hobe.
    return 0;
}