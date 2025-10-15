#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {

        long long int m;
        scanf("%lld", &m);
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        long long int mul = a * b * c;
        long long int div = m / mul;
        if (m > 0)
        {

            if (m % mul == 0)
            {
                printf("%lld ", div);
            }
            else
            {
                printf("-1");
            }
        }
        else
        {
            printf("0");
        }

        printf("\n");
    }

    return 0;
}
// int main()
// {
//     int t;
//     scanf("%d", &t);
//     for (int i = 0; i < t; i++)
//     {
//         long long int m, a, b, c;
//         scanf("%lld %lld %lld %lld", &m, &a, &b, &c);
//         long long int mul = a * b * c;
//         long long int ans = m / mul;
//         if (m == 0)
//         {
//             printf("0");
//         }

//         else if (m % mul != 0)
//         {
//             printf("-1");
//         }
//         else if (m % mul == 0)
//         {
//             printf("%lld", ans);
//         }
//         printf("\n");
//     }

//     return 0;
// }