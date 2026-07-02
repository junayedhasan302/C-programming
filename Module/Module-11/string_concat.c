#include <stdio.h>
#include <string.h>
int main()
{
    char a[200],b[100];
    scanf("%s %s",a,b); // input: apple orange
                        // Output: appleora orange
    int k=strlen(a);
    for(int i=0;i<=2;i++) // i<=2 maane 'b' er 2 index obdi 'i' ta cholbe.
    {
        a[k]=b[i]; // Then ekhane a[k] mane 'a' er length theke b er element gulo copy hobe a te boshbe.
        k++;
    }
    a[k]='\0'; // Jehetu 'b'er 2 index obdi element gulo e copy hobe tai a[8] or ,a[k] te null '\0' boshabo .nahole ultapalta print hobe. a[k]='\0'; 
    printf("%s %s",a,b); // Then a,b print korle eta "appleora orange" output paabo.
    return 0;
}