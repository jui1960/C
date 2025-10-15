#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);

    int i = 1;
    while(i<=T)
    {
        i++;

        int x;
        scanf("%d",&x);
        int E_sum = 0;
        int O_sum = 0;
        int ALL_sum =0;

        int j = 1;
        while(j<=x)
        {
            
            if(j%2==0){
                printf("%d even number\n",j);
                E_sum = E_sum+j;
            }
            else{
                printf("%d odd number\n",j);
                O_sum = O_sum + j;
            }ALL_sum = ALL_sum+j;
            j++;
        } 
        printf("Evensum : %d\n",E_sum);
        printf("Oddsum : %d \n",O_sum);
        printf("ALl sum : %d \n",ALL_sum);
    }

}