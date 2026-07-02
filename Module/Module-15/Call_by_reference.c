#include <stdio.h>
void fun(int *p) // 4. Ekhane int type er variable er address store korbe tai int.
// ar *p dara bujhay eta ekta pointer variable, je ki na onno arekta variable er memory address store kore.
{
     *p=500; // 5. Dereference korlam. Mane x er address er vitor 500 rekhe dilam. tai sob jayga theke x er value 500 show korbe.
// 5 no line ta comment out korlei x=100 dekhabe. 
    printf("Main er x er address (From fun): %p\n",p); // 6. Main er x er address (From fun): 0061FF1C
    printf("Main er x er value (From fun): %d\n",*p); // 7. Main er x er value (From fun): 500 , 500 print korbe tar karon 5 no line.
}
int main() // 1. Prothome main e ashbe.
{
    int x=100; // 2. Tarpor dekhbe x=100 kora ache.
    fun(&x); // 3. ekhane fun function ta call korar por fun() er vitor &x rekhe dile x er memory address store hobe 2 no line e.
            // Then 2 no line e chole jabe.
    printf("Main er x er address (from main): %p\n",&x); // 8. ain er x er address (from main): 0061FF1C
    printf("Main er x er value (from main): %d\n",x); // 9.m Main er x er value (from main): 500, 500 print korbe tar karon 5 no line.
    // 12 no line er value gayeb/delete hoye gese , tar karon 5 no line.
    return 0;
}