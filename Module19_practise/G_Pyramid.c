#include <stdio.h>
void recursion(int n, int i, int ster, int space)
{
    if (i == n)
    {
        return;
    }
    for (int k = 0; k < space; k++)
    {
        printf(" ");
    }
    for (int j = 0; j < ster; j++)
    {
        printf("*");
    }
    printf("\n");
    ster += 2;
    space--;

    recursion(n, i + 1, ster, space);
}
int main()
{
    int i = 0;
    int n;
    scanf("%d", &n);
    int ster = 1;
    int space = n - 1;
    recursion(n, i, ster, space);

    return 0;
}

// int main()
//  {
//      int i = 1;
//      int n;
//      scanf("%d", &n);
//      int ster = 1;
//      int space = n-1;
//       for (int i = 0; i <n; i++)
//      {
//          for (int k = 1; k <= space ; k++)
//          {
//              printf(" ");
//          }
//          for (int j = 1; j<=ster; j++)
//          {
//              printf("*");
//          }
//          printf("\n");
//          ster+=2;
//          space--;
//      }