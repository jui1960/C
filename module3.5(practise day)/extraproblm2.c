#include<stdio.h>
int main()
{
    int A,B,C,D;
    scanf("%d %d %d %d",&A,&B,&C,&D);

    int x = (A*B)-(C*D);
    printf("Difference = %d ",x);
    return 0;
}