// Question 4.
// NO 1: Has Return + Parameter
#include <stdio.h>
int get_sum(int x,int y)
{
    int sum=x+y;
    return sum;
}

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int sum =get_sum(a,b);
    printf("%d",sum);
    return 0;
}
// NO 2: Has Return + No Parameter
#include <stdio.h>
int sub(void)
{
   int x,y;
   scanf("%d %d",&x,&y);
   int ans = x-y;
   return ans;
}
int main()
{
  int min=sub();
  printf("%d",min);
  return 0;
}
// NO 3: No return + parameter
#include <stdio.h>
void mul(int x,int y)
{
    int ans=x*y;
    printf("%d",ans);
}
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    mul(a,b);
    return 0;
}
// NO 4: No return no parameter.
#include <stdio.h>
void div(void)
{
    int a,b;
    scanf("%d %d",&a,&b);
    int ans=a/b;
    printf("%d",ans);
}
int main() {
    div();
    return 0;
}
