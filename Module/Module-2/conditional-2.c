#include <stdio.h>
int main()
{
    int MyBank;
    scanf("%d",&MyBank);
    if(MyBank>=20000)
    {
        printf("18-135MM lens kinbo");
    }
    else if (MyBank>=15000)
    {
         printf("Notun 50MM Prime lens kinbo");
    }
    else if (MyBank>=10000)
    {
        printf("50MM Prime lens kinbo kintu SECOND HAND");
    }
    else if (MyBank>=8000)
    {
        printf("Passport banabo");
    }
    else if (MyBank>=7000)
    {
        printf("Sylhet Tour dibo");
    }
    else if (MyBank>=6000)
    {
        printf("CoxsBazar tour dibo");
    }
    else if (MyBank>=5000)
    {
        printf("4GB DDR4 Ram kinbo");
    }
    else if (MyBank>=4000)
    {
        printf("Laptop table banabo");
    }
    else if (MyBank>=3000)
    {
        printf("Tamannire 1000 dem baki 2000 amar");
    }
    else if (MyBank>=2000)
    {
        printf("Ammare 1000 dem");
    }
    else if (MyBank>=1000)
    {
        printf("Ekta valo earphone kinbo");
    }
    else if (MyBank>=500)
    {
        printf("Mobile er back-cover ta change kormu");
    }
    else if (MyBank>=250)
    {
        printf("Kichu ekta khamu");
    }
    else
    {
        printf("Wallet e raikkha dimu");
    }
    return 0;
}