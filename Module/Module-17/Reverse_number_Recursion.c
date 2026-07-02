#include <stdio.h>
void reverse(int i,int stop)
{
    if(i==stop) return; // Base case
    reverse(i+1, stop);
    printf("%d ",i);
}
int main()
{
    int n, stop;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("Enter a number Grater than the previous number: ");
    scanf("%d",&stop);
    reverse(n,stop);
    return 0;
}