#include <stdio.h>
int main()
{
    int T;
    scanf("%d", &T);
    for (int j = 1; j <= T; j++)
    {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        // minumum
        if (a <= b && a <= c)
        {
            printf(" %d is minimum number \n", a);
        }
        else if (b <= a && b <= c)

        {
            printf(" %d is minimum number \n", b);
        }
        else if (c <= a && c <= b)
        {
            printf(" %d is minimum number \n", c);
        }

        // maximum
        if (a >= b && a >= c)
        {
            printf(" %d is maximum number \n", a);
        }
        else if (b >= a && b >= c)
        {
            printf(" %d is maximum number  \n ", b);
        }
        else if (c >= a && c >= b)
        {
            printf(" %d is maximum number \n", c);
        }
    }
    return 0;
}