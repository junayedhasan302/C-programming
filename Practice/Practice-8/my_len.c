#include <stdio.h>
void my_len(char *ar)
{
    int count=0; //Etai mainly charecter gulo count korbe ,tai count name diye variable deya.
    for(int i=0;ar[i]!='\0';i++) // 0 theke null na pawa obdi loop ta cholbe ar loop er vitore Count ta ek ek kore barbe.
    {
        count++;
    }
    printf("Length is: %d\n",count);
}
int main()
{
    char str[100];
    scanf("%s",str); // abba
    my_len(str);
    return 0;
}