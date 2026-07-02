#include <stdio.h>
int main()
{
    char a[100];
    scanf("%s",&a);
    int count=0; //Etai mainly charecter gulo count korbe ,tai count name diye variable deya.
    for(int i=0;a[i]!='\0';i++) // 0 theke null na pawa obdi loop ta cholbe ar loop er vitore Count ta ek ek kore barbe.
    {
        count++;
        
        
    }
    printf("Length is: %d\n",count);
    return 0;
}
// printf("Length is: %d",count); // Then count tai print korle result dekhte parbo. 
// (Note: Loop er bahire print kora lagbe, nahole protibar 1-null obdi print howa shuru korbe)
//EG: 
// Length is: 1
// Length is: 2
// Length is: 3
// Length is: 4
// Length is: 5
// Length is: 6
// Length is: 7
// Length is: 8
// Length is: 9
// Length is: 10
// Length is: 11
// Length is: 12
// Length is: 13
// Length is: 14
// Length is: 15