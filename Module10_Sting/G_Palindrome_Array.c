#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int i = 0; // 2 pointer  er maddhome
    int j = n - 1;

    int ple = 0; // ple te 0 rakhlm suru te

    while (i < j) // jotokkn j er theke i soto thakbe
    {
        if (a[i] != a[j]) // 1st test case [ a[i](1) != a[j](1) ] condition mittha
        {                 // karn 1 r 1 to soman tai ple = 0 e thakbe and i++,j-- hbe
            ple = 1;      // 2nd test case [ a[i](1) != a[j](4) ] condition sotto
            break;        // karom 1 r 4 to soman na.. orthat ple 1 hoia jabe;
        }
        i++;
        j--;
    }
    if (ple == 0)
    {
        printf("YES");
        return 0;
    }
    else
    {
        printf("NO");
    }

    return 0;
}