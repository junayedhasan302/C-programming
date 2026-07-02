#include<stdio.h>
int main()
{
    int num;
    char min='-';

    scanf("%d %c",&num,&min);
    if(num>0)
    {
        printf("Positive");
    }
    else if (num<0)
    {
        printf("Negative");
    }
    else
    {
         printf("Zero.");
    }
    
    return 0;
}