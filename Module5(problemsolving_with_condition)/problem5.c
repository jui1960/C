
#include <stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    for (int j = 1; j <= T; j++)
    {

        char ch;
        scanf(" %c",&ch);
        if (ch >= 'a' && ch <= 'z')
        {
            // ch = ch - 32;
            printf("%c\n",ch-32);
        }
        else
        {
            // ch = ch+32;
            printf("%c\n",ch+32);
        }
    }
}
