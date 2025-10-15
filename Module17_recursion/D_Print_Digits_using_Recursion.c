// #include <stdio.h>
// #include<string.h>
// int main()
// {
//     int t;
//     scanf("%d", &t);
//     for (int i = 1; i <= t; i++)
//     {
//         char a[100001];
//         scanf("%s", &a);

//         int length = strlen(a);
//         for (int i = 0; i < length; i++)
//         {
//             printf("%c ", a[i]);
//         }
//         printf("\n");
//     }
// }

#include <stdio.h>
void recursion(char a[], int length, int i)
{
    if (i == length)
    {
        return;
    }
    printf("%d ", a[i] - '0');
    recursion(a, length, i + 1);
}
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {

        int i = 0;
        char a[1000001];
        scanf("%s", &a);
        int length = strlen(a);
        recursion(a, length, i);
        printf("\n");
    }

    return 0;
}
