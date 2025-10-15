#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ster = 1;
    int div = n / 2;
    int space = 5 + n - div;

    for (int i = 0; i < 5 + div + 1; i++)
    {

        for (int k = 1; k < space; k++)
        {
            printf(" ");
        }
        for (int j = 1; j <= ster; j++)
        {
            printf("*");
        }
        printf("\n");

        ster += 2;
        space--;
    }
    int space_ = 5;
    for (int i = 0; i < 5; i++)
    {
        for (int k = 1; k <= space_; k++)
        {
            printf(" ");
        }
        for (int j = 1; j <= n ; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}