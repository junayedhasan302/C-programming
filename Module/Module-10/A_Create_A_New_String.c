#include <stdio.h>
#include<string.h>
int main()
{
    char S[1001], T[1001];
    scanf("%s %s", S, T); // S ar T input nilam user er theke.
    // (Note: String input neyar somoy & na dileo chole, karon S,T Njerai ekekta address.)

    int Length_of_S =strlen(S); // S er length ber korlam strlen er maddhome.
    int Length_of_T =strlen(T); // T er length ber korlam strlen er maddhome.
    printf("%d %d\n%s %s",Length_of_S,Length_of_T,S,T); // SObgulu print korlam.

    return 0;
}