#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
   
    for (int i = 0; i < t; i++)
    {
        int height, width;
        scanf("%d %d",&height,&width);
        if (height==width)
        {
            printf("Square\n");
        }
       else{
        printf("Rectangle\n");
       }
        
    }

    return 0;
}