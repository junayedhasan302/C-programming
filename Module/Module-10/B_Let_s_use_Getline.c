#include <stdio.h>
#include <string.h>
int main()
{
    char S[1000001];
    fgets(S, 1000001, stdin); // Input with space using fgets

    for (int i = 0; S[i] != '\\'; i++) // i=0 theke \\ na pawa obdi loop chote thakbe ar print hote thakbe.
    {
        printf("%c", S[i]);
    }
    return 0;
}