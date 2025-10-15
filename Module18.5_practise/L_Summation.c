#include <stdio.h>

int recursion(int a[], int n, int i, int sum)
{
    if (i == n)
    {
        return sum;
    }

    sum += a[i];
    recursion(a, n, i + 1, sum);
}
int main() 
{
    int i = 0;
    int sum = 0;
    int n;
    scanf("%d", &n);
    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int ans = recursion(a, n, i, sum);
    printf("%d\n", ans);

    return 0;
}
