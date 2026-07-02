#include <stdio.h>
int main()
{
    int a[5]; 
    printf("%d\n",sizeof(a));// ARRAY SIZE (5)
    printf("%d\n",sizeof(int)); // int size = 4byte
    printf("%d\n",sizeof(long long int));
    printf("%d\n",sizeof(char));
    printf("%d\n",sizeof(double));
    printf("%d\n",sizeof(float));
    return 0;
}