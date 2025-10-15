#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 1; i < n; i++)
    {
        if (i==5)
        {
            continue;
        }
        printf("%d jui \n",i);
    }
    return 0;
}