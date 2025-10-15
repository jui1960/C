#include <stdio.h>
int main()
{
    char a[10001];
    scanf("%s", &a);

    int length = strlen(a);

    int add = 0;

    int i = 0;
    int j = length - 1;
    while (i < j)
    {
        if (a[i] != a[j])
        {
            add++;
            
        }
        i++;
        j--;
    }
    printf("%d", add);

    return 0;
}