#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for (int j = 0; j<t; j++)
    {
        long long int N;
        scanf("%lld",&N);
        long long int fact = 1;
       
        for (int i = 1; i <=N; i++)
        {
            fact = fact * i;
           
        }
        printf("%lld\n",fact);   
    } 
    
    return 0;
}