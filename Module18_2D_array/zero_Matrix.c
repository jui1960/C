#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int a[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    int value = r * c;
    int zero_count = 0;
    
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (a[i][j] == 0)
            {
                zero_count++;
            }
        }
    }
    if (value == zero_count)
    {
        printf("Zero matrix");
    }
    else
    {
        printf("This is not zero matrix");
    }

    return 0;
}