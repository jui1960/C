#include<stdio.h>
//include<limits.h>
int main()
{
    int T;
    scanf("%d",&T);
    int max = 0; //INT_MIN.. int data type er sobchaia soto number 
    for(int j = 1; j<=T; j++)
    {
        int n;
        scanf("%d",&n);
        for(int i = 0; i<=n; i++)
        {
            if(n>max) // jody n er man max er theke boro hoi 
            {
                max = n;
            }
        }
    }printf("%d",max);

    return 0;
}