#include <stdio.h>
#include <string.h>
int main()
{
    char a[101], b[101];
    scanf("%s %s", a, b);

    // strcpy(b,a); //buildin function

    int length = strlen(b); // b a ja ashe sob print korbo

    for (int i = 0; i <= length; i++)
    {
        a[i] = b[i];
    }
    printf("%s %s", a, b);

    return 0;
}