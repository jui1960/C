
// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);

//     int a[n];
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &a[i]);
//     }
//     int min = __INT_MAX__;
//     int max = -__INT_MAX__;
//     for (int i = 0; i < n; i++)
//     {
//         if (a[i] < min)
//         {
//             min = a[i];
//         }
//         if (a[i] > max)
//         {
//             max = a[i];
//         }
//     }

//         if (a[i]==min)
//         {
//            int temp = min;
//            min = max;
//            max = temp;
//         }

//     for (int i = 0; i < n; i++)
//     {
//         printf("%d %d ", min,max); /* code */
//     }

//     return 0;
// }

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
    int minimum = __INT_MAX__;
    int maximum = -__INT_MAX__;

    for (int i = 0; i < n; i++)
    {
        if (a[i] < minimum)
        {
            minimum = a[i];
        }
        if (a[i] > maximum)
        {
            maximum = a[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        int temp = minimum;
        minimum = maximum;
        maximum = temp;
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]); /* code */
    }

    return 0;
}