#include<stdio.h>
int main()
{
    // int T;
    // scanf("%d",&T);
    // for(int j = 1; j<=T; j++)

    // {
        int n;
        scanf("%d",&n);
        for(int i = 1 ; i<=n;i++){
            if (i%2 == 0){ // bijor songkha (i%2==1)
                printf(" even- %d\n",i);
            }
            else{
                printf(" odd - %d\n",i);
            }
        }
    // }
    return 0;
}