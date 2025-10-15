#include <stdio.h>
void recursion(int i, int n)
{
    if (i == n + 1)
    {
        return;
    }

    recursion(i + 1, n);
    if (i==1)
    {
         printf("%d", i);
    }
    else{
        printf("%d ", i);
    }
    
}
int main()
{
    int i = 1;
    int n;
    scanf("%d", &n);
    recursion(i, n);
    return 0;
}