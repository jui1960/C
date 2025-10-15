// #include <stdio.h>
// int main()
// {
//     char s[100001];
//     scanf("%s", s);
//     int length = strlen(s);
//     int count = 0;

//     for (int i = 0; i < length; i++)
//     {
//         if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
//         {
//         }
//         else
//         {
//             count++;
//         }
//     }
//     printf("%d",count);

//     return 0;
// }

#include <stdio.h>
int main()
{
    char s[100001];
    scanf("%s", s);
    int length = strlen(s);

    char fre = 0;

    for (int i = 0; i < length; i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
        {
            /* code */
        }
        else
        {
            fre++;
        }
    }

    printf("%d", fre);

    return 0;
}