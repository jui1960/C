#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);

    int i = 1;
    while (i<=T)
    {
        i++;

    int n;
    int sum = 0;
    scanf("%d",&n);
    int j = 1;
    while (j<=n)
    {
        if(j%2 == 0){
            printf("%d even number\n",j);
            sum = sum + j;
            
        }
        
        else{
            printf("%d odd number\n",j);
            sum = sum + j;
        }
        j++;
    }
    printf("%d _______summation___________  \n",sum);
    }
    
    
    
    
}