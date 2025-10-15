#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);

    for(int i = 1; i<=T; i++)
    {
        int x , y;
        scanf("%d %d",&x,&y);
        if(x > y){
            int temp = x;
            x = y;
            y = temp;
        }

        int sum = 0;
        for(int j = x+1; j<y;j++){
            if(j % 2 !=0){
                printf("%d odd - \n",j);
                sum = sum + j;
            
            }
        }
        printf("%d\n",sum);



    }
}