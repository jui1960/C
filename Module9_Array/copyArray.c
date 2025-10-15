#include <stdio.h>
int main()
{
    // 1st array
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // 2nd array
    int m;
    scanf("%d", &m);

    int b[m];
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
    }

    // a[n] copyd array c
    int c[n + m];
    for (int i = 0; i < n; i++)
    {
        c[i] = a[i];
    }
    // b[m] copyd array c
    for (int i = 0; i < m; i++)
    {
        c[i + n] = b[i];
    }

    // c array coppy
    for (int i = 0; i < n + m; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}