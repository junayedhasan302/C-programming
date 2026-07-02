#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    int remainder, left_digit;

         remainder = a%10;
         left_digit = a/10;
        if(remainder%left_digit==0 || left_digit %  remainder == 0)
        {
            printf("YES");
        }
        else{
            printf("NO");

        }
    return 0;
}