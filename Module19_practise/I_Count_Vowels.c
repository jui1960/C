#include <stdio.h>
#include <string.h>
int rec(char a[], int length, int i)
{
    if (i == length)
    {
        return 0;
    }

    int count = rec(a, length, i + 1);
    if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u' || a[i] == 'A' || a[i] == 'E' || a[i] == 'I' || a[i] == 'O' || a[i] == 'U')
    {
        return count+1;
    }
    else
    {
        return count;
    }
}
int main()
{
    char a[201];
    fgets(a, 201, stdin);

    int length = strlen(a);

    int i = 0;

    int c = rec(a, length, i);
    printf("%d", c);

    return 0;
}