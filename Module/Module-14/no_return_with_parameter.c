#include <stdio.h>
void get_mul(int x,int y) // 5. Then ekhane eshe int x=a, int y=b bosiye dibe. (Void mane, ei function ta kono return nibe na)
// Then calculation part e jaabe- 5no line e.
{
    int ans=x*y; // Ekhane a,b calculation(a*b) hoye next line e jaabe.
    printf("%d",ans); // jehetu return e nibe na so value o paabo na tai function er vitorei print kore felbo. ((Note: Return nibe na tai return likhbo na))
}
int main()  // 1. Program run hobar por direct main function e chole ashbe then ekhane dhukbe.
{
    int a,b; // 2. Age a,b variable declear korbo.
    scanf("%d %d",&a,&b); // 3. a,b input nilam.
    get_mul(a,b); // 4. then function get_mul call kore setar vitor a,b rekhe dilam, then funcion ta shoja chole jaabe 2nd line e
    return 0;
}

