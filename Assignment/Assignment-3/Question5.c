// Question 5.
#include <stdio.h>
#include <string.h>
char is_palindrome(char str[])
{
    int i = 0, j=strlen(str)-1;
    while (i<j)
    {
        if(str[i]!=str[j])
        {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}
int main()
{
    char str[11];
    scanf("%s",str);
    if(is_palindrome(str)==0)
    {
        printf("Not Palindrome");
    }
    else
    {
        printf("Palindrome");
    }
    return 0;
}