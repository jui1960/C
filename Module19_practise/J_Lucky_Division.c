#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    while (n > 0)
    {
        int lucky = n % 10;
        if (lucky != 4 && lucky != 7)
        {
            printf("NO");
            return 0;
        }

        n = n / 10;
    }
    printf("YES");

    return 0;
}
