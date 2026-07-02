// #include <stdio.h>
// #include<string.h>

// int main()
// {
//     char a[1000],b[1000];
//     scanf("%s %s",a,b);

//         int i=0;
//         while (1)
//         {
//             if(a[i]=='\0' && b[i]=='\0')
//             {
//                 printf("Same");
//                 break;
//             }
//             else if (a[i]=='\0')
//             {
//                 printf("A choto");
//                 break;
//             }
//              else if (b[i]=='\0')
//             {
//                 printf("B choto");
//                 break;
//             }

//             if(a[i]==b[i])
//             {
//                 i++;
//             }
//             else if (a[i]<b[i])
//             {
//                 printf("A choto");
//                 break;
//             }
//             else
//             {
//                 printf("B choto");
//                 break;
//             }
//         }

//     return 0;
#include <stdio.h>
/// @brief
/// @return
int main()
{
    char a[100], b[100]; // a,b Char Array er size nilam 100.
    scanf("%s %s", a, b); // String Array duita input nilam.
    int i = 0; // Intialization korlam i er value . i=0;
    while (1) // while(1) means ei loop ta always true. Ekta infinite loop chalaisi ekhane. jehetu onekgulo conditon tai age loop chaliye then condition dibo loop er vitor.
    {
        if (a[i] == '\0' && b[i] == '\0') // Ekhane a[i] && b[i] er value null('\0') hole next line e jaabe.
        {
            printf("Same"); // Duitai null khuje pele "Same" print korbe.
            break; // Tarpor loop break hoye jabe ekhane. Cause eta ekta infinite loop. eta break na hole ajibon choltei thakbe fole amra expected output paabo na.
        }
        else if (a[i] == '\0') // Uporer if condition false hole ei line e chole ashbe & a[i] er value null('\0') hole next line e jaabe.
        {
            printf("A choto"); // else if condition true hoile "A choto" print korbe.
            break; // Then loop ekhane break hoye jabe. nahole repeatly print hoitei thakbe.
        }
        else if (b[i] == '\0')// Uporer sob condition false hole ei line e chole ashbe & b[i] er value null('\0') hole next line e jaabe.
        {
            printf("B choto"); // Then ei else if condition true hoile "B choto" print korbe.
            break; //Then loop ekhane break hoye jabe. nahole repeatly print hoitei thakbe.
        }
        // ↑↑↑↑ EKHANE NULL NIYE KAAJ KORECHI ↑↑↑↑


        //↓↓↓↓ EKHON a && b comparison korbo ↓↓↓↓
        if (a[i] == b[i]) // Ekhane a[i] er char ar b[i] er char er length equal hoile next line e jabe. 
        {
            i++; // Uporer if condition true hoile i er value ek ek kore barte thakbe. eikhane amra increment korlam i er value.
        }
        else if (a[i] < b[i]) // Then uporer if condition false hole ei line e ashbe. Then a[i] ,b[i] er theke choto hole
        {
            printf("A choto"); // "A choto" ei text print hobe.
            break; // Then loop break hobe , nahole repeatly same text output e show korbe.
        }
        else // Uporer sob conditon false holei else condition e ashbe , ekhaner logic ta holo "A choto" na hole
        {
            printf("B choto"); // "B choto" print hobe.
            break; // Then loop ta break hobe ekhane.
        }
    }

    return 0;
}