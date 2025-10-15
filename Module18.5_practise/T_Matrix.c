#include <stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int flag = 0;
    int primery_diagonal_sum = 0;
    int secondery_diagonal_sum = 0;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                // printf("%d ",a[i][j]);
                primery_diagonal_sum += a[i][j];
            }
        }
    }
    // printf("%d", primery_diagonal_sum);
 
    // secondery diagonal
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i + j == n - 1)
            {
                secondery_diagonal_sum += a[i][j];
            }
        }
    }
    // printf("%d", secondery_diagonal_sum);
    sum = primery_diagonal_sum - secondery_diagonal_sum;
    printf("%d",abs(sum));
}
