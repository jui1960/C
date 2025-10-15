#include<Stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    for(int i = 1; i<=T; i++)
    {
        int x;
        scanf("%d",&x);
        int evensum = 0;
        int oddsum = 0;
        int allsum = 0;

        for(int j = 1; j<=x; j++)
        {
            if(j%2==0){
                printf("%d even number\n",j);
                evensum = evensum+j;
            }
            else{
                printf("%d odd number ^_^\n",j);
                oddsum = oddsum + j;
            }
            allsum = allsum+j;
        }
        printf("%d ___Even-summation___\n",evensum);
        printf("%d ___odd-summation___\n",oddsum);
        printf("%d ____allSum___\n",allsum);
    }

}