#include<stdio.h>
int main()
{
    int num;
    char min='-';

    scanf("%d %c",&num,&min);
    if(num>0 && num%2==0)
    {
        printf("Positive & Even number");
    }
    else if (num<0 && num%2==0)
    {
         printf("Negative & Even number");
    }
    else if (num>0 && num%2!=0)
    {
        printf("Positive & Odd number");
    }
    else
    {
        printf("Negative & Odd number");
    }
    
    
}