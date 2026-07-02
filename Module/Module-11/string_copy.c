#include <stdio.h>
#include <string.h>
int main()
{
    char a[100],b[100]; // a & b er size same neya lagbe.
    scanf("%s %s",a,b); // a & b te string input nilam. E.g: a=Apple b=Orange // Ekhane b er length '6' null soho 7,index 0 to 6
    for(int i=0;i<=strlen(b);i++) // i=0 theke shuru hoye b er length obdi cholbe. 
    {
        a[i]=b[i]; // Ekhane a[i] er vitor b[i] er value gulu assign hoye jaabe. Tahole b te input text gulu a te chole jaabe ei process er maddhome.
    }
    printf("%s %s",a,b); // Tarpor loop er bahire a & b print korlei output ashbe 'Orange Orange'.
    return 0;
}
// Note: char b[100]; = array size
//       char b[] = "String"; = array length. (String has 6 letter and one null(\0) character = 7)