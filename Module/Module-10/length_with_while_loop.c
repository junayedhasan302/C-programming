#include <stdio.h>
int main()
{
    char a[100];
    scanf("%s",a); //Input nibo ekhane.

    int count=0;
    int i=0; //Initialization
    
    while (a[i]!='\0') // condition
    {
        count++; // Count=+1
        i++; // increment
    }
    printf("%d",count);
    return 0;
}