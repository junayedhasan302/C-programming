#include <stdio.h>
int main()
{
        int eye,face,body;
        scanf("%d %d %d",&eye,&face,&body);

        if(eye < face && eye < body)
        {
            int min=eye;
        }
        else if(face < body)
        {
            int min2=face;
        }
        else
        {
            int min3=body;
        }	
    return 0;
}

// ১। দুটি চোখ ও একটি শরীর দিয়ে
// ২। দুটি চোখ, একটি মুখ এবং একটি শরীর দিয়ে
// ৩। একটি চোখ, একটি মুখ এবং একটি শরীর দিয়ে
