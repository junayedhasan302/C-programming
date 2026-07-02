#include <stdio.h>
#include<string.h>
int main()
{
    char s[1000001];
    scanf("%s",s);
    int sz_s=strlen(s);
    int sum=0;
    for(int i=0;i<sz_s;i++)
    {
        sum=sum+(s[i]-'0');
    }
    printf("%d",sum);
    return 0;
}

// Given a number , a print out their sum.
// Like: 351 = 3+5+1=9
// 9 is my ans.