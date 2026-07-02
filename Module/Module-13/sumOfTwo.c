#include <stdio.h>
int main() 
{
    int n; // 1. n variable nilam int type er.
    scanf("%d",&n); // 2. n ta scan korlam. EG: 5
    int a[n]; // 3. n size er array nilam. EG:5, 0,1,2,3,4
    int flag =0; // 11. Ekhane flag=0 maane NO.
    for(int i=0;i<n;i++) // 4. n obdi loop chalalam. EG: 0,1,2,3,4 obdi cholbe.
    {
        scanf("%d",&a[i]);  // 5. a[i] ta input nilam. EG: 0,1,2,3,4 obdi a[i] er value input nilam. input: 5 2 2 3 7
    }

    int x; // 6. int x naame ekta variable nilam. 
    scanf("%d",&x); // 7. x ta input nilaam. dhori input: 9
                    // karon ei x er sathei compare kore dekha hobe a[i] && a[j] er sum same ki na.
    for(int i=0;i<n-1;i++) // 8. ekhane i ta 0 index theke last index er ager ta obdi loop taa run hobe.
    {
        for(int j=i+1;j<n;j++) // 9. Ekhane j=i+1 maane 1 index theke n er ager ta obdi loop ta run hobe.
        {
            if(a[i]+a[j]==x) // 10. EKhane a[i] && a[j] er sum x er soman ki na seta check korbe.
            {
                flag=1;  // 12. Flag=1 maane YES.  
                         // 20 no line er condition thik thakle 33 no line e chole jaabe and YES print korbe.
            }
        }
    }
    if(flag==0) // 13. Ta na hole flag== oboshhoi 0. Mane NO.
    {
        printf("NO"); // 14. Then ei line print hobe.
    }
    else // 15. Otherwise.
    {
        printf("YES"); // 16. 20 no line er condition thik thakle 33 no line e YES print korbe.
    }
    return 0;
}