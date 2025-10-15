#include<stdio.h>
int main()
{
    long long int a;
    int b;
    scanf("%lld %d",&a,&b);
    if (a%b == 0 || b%a == 0)
    {
        printf("yes.Multiple");
    }
    else
    {
        printf("Not multiple");
    }
    return 0;
}