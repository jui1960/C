// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int value = 1;

//     for (int i = 1; i <= n; i++)
//     {
//         for (int i = 1; i <= value; i++)
//         {
//             printf("%d ", i);
//         }
//         value++;
//         printf("\n");
//     }

//     return 0;
// }

#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    // int value = 1;
    int space = n-1;

    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <=space; k++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%d ",j);
        }
        
        printf("\n");
        // value++;
        space--;
    }

    return 0;
}