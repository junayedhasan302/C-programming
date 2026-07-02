#include <stdio.h>
void get_sub(void) // (Void maane khali/faaka, ekhane kono value return nibe na kono parameter o ney na, tai sui jaygatei void)
{
    int a,b; // 2. Then ekahne a,b declear korlam.
    scanf("%d %d",&a,&b); // 3. a,b input nilam.
    int ans=a-b; // 4. Ekhane a,b calculation hobe. (a-b)
    printf("%d",ans); // 5. Ekhane print hobe. Then ans peye jabo.
}
int main()
{
    get_sub(); // 1. Function call korlam.
    return 0;
}