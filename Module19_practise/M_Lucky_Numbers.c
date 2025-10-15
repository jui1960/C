#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    while (a > 0)
    {
        if ((a % 10 == 4 && a % 10 == 7) || (b % 10 == 4 && b % 10 == 7));   
        {
            printf(" 4 7");
        }
       
    }

    return 0;
}