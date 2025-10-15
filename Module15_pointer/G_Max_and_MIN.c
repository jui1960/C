#include <stdio.h>
void fun()
{
    int n;
    scanf("%d", &n);
    int min = __INT_MAX__;
    int max = -__INT_MAX__;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++)
    {

        if (a[i] < min)
        {
            min = a[i];
        }
        if (a[i] > max)
        {
            max = a[i];
        }
    }
    printf("%d %d", min, max);
}
int main()
{
    fun();
    return 0;
}
