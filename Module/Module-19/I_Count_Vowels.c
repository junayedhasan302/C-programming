#include <stdio.h>
#include <string.h>
int main()
{
    char s[205];
    fgets(s,205,stdin);
    int count=0;
    for(int i=0;i<strlen(s);i++)
    {
        if(s[i]=='a' || s[i]=='A')
        {
            count++;
        }
        if(s[i]=='e' || s[i]=='E')
        {
            count++;
        }
        if(s[i]=='i' || s[i]=='I')
        {
            count++;
        }
        if(s[i]=='o' || s[i]=='O')
        {
            count++;
        }
        if(s[i]=='u' || s[i]=='U')
        {
            count++;
        }
    }
    printf("%d",count);
    return 0;
}