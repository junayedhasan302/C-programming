#include <stdio.h>
#include <string.h>
int main()
{
    char n[100];
    scanf("%s",n);
    int cnt[26]={0};

    for(int i=0;i<strlen(cnt);i++)
    {
        cnt[n[i]]++;
    }
    for(int i=0;i<strlen(cnt);i++)
    {
        printf("%d",cnt[i]);
    }

    return 0;
}