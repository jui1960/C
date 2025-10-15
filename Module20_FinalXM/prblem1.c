#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        int n;
        scanf("%d", &n);
        int a[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        // for (int i = 0; i < n; i++)
        // {
        //     printf("%d ", a[i]);
        // }
        // printf("\n");
    
        // a array ke b te copy 
        int b[n];
        for (int i = 0; i < n; i++)
        {
            b[i] = a[i];
        }


        // shorting kore nilam
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (b[i] > b[j]) // jody b[i] b[j] boro hoi tahole swap korbe
                {
                    int temp = b[i];
                    b[i] = b[j];
                    b[j] = temp;
                }
            }
            // printf("%d ", b[i]);
        }
        // printf("\n");
        
        // c arkta array nilam and c array te a-b array rakhlm
        int c[n];
        for (int i = 0; i < n; i++)
        {
            c[i] = a[i] - b[i];
        }
        for (int i = 0; i < n; i++)
        {
            printf("%d ", abs(c[i]));
        }
        printf("\n");
    }

    return 0;
}