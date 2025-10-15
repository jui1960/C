#include<stdio.h>
int main()
{
    int a[5];
    // scanf("%d %d %d %d %d",&a[0],&a[1],&a[2],&a[3],&a[4]);
    // printf("%d %d %d %d %d",a[0],a[1],a[2],a[3],a[4]);
    // return 0;
    for (int i = 0; i<=4 ; i++)
    {
        scanf("%d",&a[i]) ;  /* array er jnno input */

    }
    for (int i = 0; i <=4; i++)
    {
        printf("a[%d] = %d\n",i,a[i]);
    }
    
    
}