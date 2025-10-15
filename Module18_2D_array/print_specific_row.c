// #include <stdio.h>
// int main()
// {
//     int r, c;
//     scanf("%d %d", &r, &c);

//     int a[r][c];
//     for (int i = 0; i < r; i++)
//     {
//         for (int j = 0; j < c; j++)
//         {
//             scanf("%d", &a[i][j]);
//         }
//     }
// specific row print
//     int n;
//     scanf("%d", &n);
//     for (int i = 0; i < c; i++)
//     {
//         printf("%d ", a[n][i]);
//     }

//     return 0;
// }


#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);

    int a[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
 // specific colum print
    int n;       
    scanf("%d", &n);
    for (int i = 0; i < r; i++)
    {
        printf("%d\n", a[i][n]);
    }
   
    return 0;
}