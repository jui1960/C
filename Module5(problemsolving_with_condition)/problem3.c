#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    for (int j = 1; j<=T; j++)
    {
        int x;
        scanf("%d",&x);
        int firstdigit = x/1000;
        if(firstdigit%2 == 0)
        {
            printf("Even number\n");
        }
        else{
            printf("ODD number\n");
        }
        
        
    }
}