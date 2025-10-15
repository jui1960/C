// #include <stdio.h>
// // #include <math.h>
// // #include<stdlib.h>>
// int main()
// {
//     int N;
//     scanf("%d", &N);

//     int A[N];
//     for (int i = 0; i < N; i++)
//     {
//         scanf("%d", &A[i]);
//     }
//     int sum = 0;
//     for (int i = 0; i < N; i++)
//     {
//         sum = sum + A[i];
//     }
//     if (sum < 0)
//     {
//         sum *=(-1);
//     }

//     printf("%d", sum);

//     return 0;
// }
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    long long int sum = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum = sum + a[i];
 
    }
    if (sum<0)
    {
        sum*=(-1);
        
    }
    
    printf("%lld",sum);
    
    
    return 0;
}