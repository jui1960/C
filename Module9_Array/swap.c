#include<stdio.h>
int main()
{
    int min = 1;
    int max = 100;

    int temp = min;
    min = max;
    max = temp;

    printf("%d %d ",min,max);
    return 0;
}