#include <stdio.h>
 int get_div(void) //get_div() er vitor void deyar karon ekhane kono parameter nibe na. void deyar por jodi 11 or 12 no line er vitor get_div er 
// vitor kono value pass kori tahole error ashbe, karon void maane 0/khali/kichui na. maane ekhane parameter void/0 neya shotteo jodi function er
// vitor value pass kori tahole error ashbe. ar void na dile oi & 11 & 12 no line e jodi value pass kori tahole oita ignore korbe and result dekhabe.
// ejnno void diye kaj koratai hocche standerd.
{
    int a,b;
    scanf("%d %d",&a,&b);
    int div=a/b;
    return div;
}
int main()
{
    // int vaagfol=get_div();
    printf("%d",get_div()); // ekhane get_div() er bhitore value dile compiler error dibe karon , void maane kono parameter pass koraa jabe na.
    // void na diye get_div er vitor value pass korle seta ignore korbe, ar void maane jehetu 0 tai parameter pass korlei seta 1 hoye jacche tai 
    // void thaka obosthay 0 er beshi value deyai jabe na. shoja kotha kono value pass kora jabe na.
    return 0;
}