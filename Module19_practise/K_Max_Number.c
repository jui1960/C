// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int a[n];
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &a[i]);
//     }

//     int max = -__INT_MAX__;

//     for (int i = 0; i < n; i++)
//     {
//         if (a[i] > max)
//         {
//             max = a[i];
//         }
//     }
//     printf("%d", max);

//     return 0;
// }
#include <stdio.h>
int rec(int a[], int n, int max, int i)
{
    if (i == n)
    {
        return max;
    }

    if (a[i] > max)
    {
        max = a[i];
    }

    rec(a, n, max, i + 1);
}
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int max = -__INT_MAX__;

    int ans = rec(a, n, max, 0);
    printf("%d", ans);

    return 0;
}