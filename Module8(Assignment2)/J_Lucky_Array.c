#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int A[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &A[i]);
    }

    int min = __INT_MAX__;
    int count = 0;
    for (int i = 0; i < N; i++)
    {
        if (A[i] <= min) //|| A[i] <= 0
        {
            min = A[i];
        }
    }
    for (int i = 0; i < N; i++)
    {
        if (min == A[i])
        {
            count++;
        }
    }
    if (count % 2 != 0)
    {
        printf("Lucky\n");
    }
    else
    {
        printf("Unlucky\n");
    }
    // printf("%d %d ", min, count);
}