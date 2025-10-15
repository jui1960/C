#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d ", &a, &b);

    int temp = a;
    a = b;
    b = temp;

    printf(" A = %d\n B = %d ", a, b);

    return 0;
}
//a b   c =a ; a = b; b= c;