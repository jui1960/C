#include <stdio.h>
int main()
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
    {
        int A, B;
        scanf("%d %d", &A, &B);
        if(A%B == 0)
        {
            printf("Mltiple\n");
        }
        else if(B%A==0){
            printf("multiple\n");

        }
        else{
            printf("No Multiple\n");
        }   
             // if (A % B == 0 || B % A == 0)
        // {
        //     printf("multiples\n");
        // }
        // else
        // {
        //     printf("No multiples\n");
        // }
    }
}