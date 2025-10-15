#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int pos_sum = 0;
    int neg_sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] >= 0)
        {
            pos_sum = pos_sum + a[i];
        }
        else if (a[i] <= 0)
        {
            neg_sum = neg_sum + a[i];
        }
    }
    printf("%d %d",pos_sum,neg_sum);
 
    return 0;
}