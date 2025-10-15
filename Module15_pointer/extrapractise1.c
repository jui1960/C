#include <stdio.h>
int my_abs(int x)
{
    int ans = abs(x);
    return ans;
}
int main()
{
    int x;
    scanf("%d", &x);
    int val = my_abs(x);
    printf("%d", val);

    return 0;
}