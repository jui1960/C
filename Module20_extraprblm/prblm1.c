#include <stdio.h>
#include <string.h>
int main()
{
    char a[100001];
    scanf("%s", a);

    int length = strlen(a);
    int even_index = 0;
    int odd_index = 0;

    for (int i = length - 1; i >= 0; i--)
    {

        if (i % 2 == 0)
        {
            odd_index += a[i] - '0';
        }
        else
        {
            even_index += a[i] - '0';
        }
    }
    int val = odd_index - even_index;
    if (val % 11 == 0)
    {
        printf("yes");
    }
    else
    {
        printf("NO");
    }

    return 0;
}