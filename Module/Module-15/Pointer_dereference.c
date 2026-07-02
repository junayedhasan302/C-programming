 #include <stdio.h>
 int main()
 {
     int x=100;
     printf("Dereference korar ager value: %d\n",x);
     int *ptr = &x;
    *ptr=400; // Ekhane *ptr er value change kora jei kotha , x er value change kora eki kotha.
    //  x=200; // Evabeo lekha jaabe.
     printf("Dereference korar por x er value: %d\n",x); // x print korleo ans 400 paabo.
     printf("Dereference korar por x er value: %d\n",*ptr); // *ptr korao eki kotha.
     return 0;
 }
//  x -> *ptr