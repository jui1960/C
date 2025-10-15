#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i = 1;
    while(i<=n)
    {
        if(i%5==0)
        {
            printf("%d yes\n",i);
        }
        else{
            printf("%d no \n",i);
        }
        i++;
    }
    return 0;
}


// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf ("%d",&n);
//     int i = 1;
//     while (i<=n)
//     {
//          printf("%d - I love practice\n",i);
//          i++;
//     }
//     return 0;
// }