#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        char s[10001];
        scanf("%s", s);
        int length = strlen(s);
        int count_1 = 0;
        int count_2 = 0;
        int count_3 = 0;
        for (int i = 0; i < length; i++)
        {
            if (s[i] >= 'a' && s[i] <= 'z')
            {
                count_1++;
            }
            else if (s[i] >= 'A' && s[i] <= 'Z')
            {
                count_2++;
            }
            else if (s[i] >= '0' && s[i] <= '9')
            {
                count_3++;
            }
        }
        printf("%d %d %d\n", count_2, count_1, count_3);
    }

    return 0;
}