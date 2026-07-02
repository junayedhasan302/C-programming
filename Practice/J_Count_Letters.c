#include <stdio.h>
#include<string.h>
int main()
{
    char s;
    int cnt[26]={0};
    while (scanf("%c",&s) != EOF)
    {
       cnt[s-'a']++;
    }
    for(char i='a';i<='z';i++)
    {
        if(cnt[i-'a']>0)
        {
            printf("%c : %d\n",i,cnt[i-'a']);
        }
    }
    
    return 0;
}


// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     char s;
//     int cnt[26]={0};
//     while(scanf("%c",&s)!= EOF)
//     {
//         cnt[s-'a']++;
//     }
//     for(int i=97;i<123;i++)
//     {
//         if(cnt[i-'a']>0)
//         {
//             printf("%c : %d\n",i,cnt[i-'a']);
//         }
//     }
//     return 0;
// }