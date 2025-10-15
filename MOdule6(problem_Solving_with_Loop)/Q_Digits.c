#include <stdio.h>
int main()
{
    int T;
    scanf("%d", &T);
    for (int j = 1; j <= T; j++)
    {
        int n;
        scanf("%d", &n);
        // if(n==0){
        //     printf("0");
        // }
        do
        {
            printf("%d ", n % 10);
            n /= 10;
        } while (n != 0);

        printf("\n");
    }
}