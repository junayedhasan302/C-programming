#include <stdio.h>
int main()
{
    char chr;
    scanf("%c",&chr);
    if(chr>='0' && chr<='9')
    {
        printf("IS DIGIT");
    }
   else
   {
    if(chr>='a'&& chr<='z')
    {
        printf("ALPHA\nIS SMALL");
    }
    else if(chr>='A'&& chr<='Z')
        {
            printf("ALPHA\nIS CAPITAL");
        }
   }  
    return 0;
}