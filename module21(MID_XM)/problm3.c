#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {

        int m1, m2, d;
        scanf("%d %d %d", &m1, &m2, &d);

        int days = d * m1 / (m1 + m2);
        int re_days = d - days;
        printf("%d\n", re_days);
    }

    return 0;
}