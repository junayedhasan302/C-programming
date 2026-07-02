#include <stdio.h>
#include <string.h>
int main()
{
    char a[100],b[100]; // char array a,b er size 100 nilam duitar e.
    scanf("%s %s",a,b); // String input nilam a,b te.
    int value=strcmp(a,b); // Lexicographical ber korar jonno build in function 'strcmp(a,b)' evabe nilam. And ei function ta (1,-1,0) ei 3 ta output dekhabe. 
    if(value<0)
    {
        printf("A smaller");
    }
    else if (value>0)
    {
        printf("B smaller");
    }
    else
    {
        printf("Same");
    }
    
    
    return 0;
}