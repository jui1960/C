#include <stdio.h>
int main()
{
    char s[100001];
    scanf("%s", s);

    for (int i = 0; s[i] != '\0'; i++)
    {

        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] = s[i] + 32;
            printf("%c", s[i]);
        }
        else if (s[i] == ',')
        {
            printf(" ");
        }
        else
        {
            s[i] = s[i] - 32;
            printf("%c", s[i]);
        }
    }

    return 0;
}