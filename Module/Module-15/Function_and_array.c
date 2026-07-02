#include <stdio.h>
void fun(int ar[],int n) // Ekhane ar[] -> *ar same. ar[]=0'th index, *ar=0'th index.
{
    for(int i=0;i<n;i++)
    {
        printf("%d er value - %d \n",i,ar[i]); // ar er index and value print kortesi.
    }
}
int main()
{
    int ar[5]={10,20,30,40,50};
    fun(ar,5); // ar = 0'th index, 5 - ar er size. (Array niye function e kaj korte hole array er size o input nite hobe).
    return 0;
}