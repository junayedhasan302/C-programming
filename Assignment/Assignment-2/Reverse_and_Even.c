#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n;
    scanf("%d",&n);
    int A[n];
    for(int i=0;i<n;i++)
    {
    scanf("%d",&A[i]);  
    }
    
    //FILTER EVEN NUMBERS USING n%2==0
    
    for(int i=n-1;i>=0;i--)
    {
    if(i%2==0)
    {
        printf("%d ",A[i]);
    }
   
    }
    
    return 0;
}
