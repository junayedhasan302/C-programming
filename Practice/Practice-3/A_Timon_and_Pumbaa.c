#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int min = a-b;
    if(min>=0)
    {
        printf("%d",min);
    }
    else{
         printf("0");
    }
return 0;
}