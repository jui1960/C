#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    
    int fd = n/10; //vagfol
    int ld = n%10; //vagsesh
    
    if(ld==0)
    {
        printf("yes");
    }
    else if (fd%ld==0 || ld%fd==0)
    {
        printf("Yes");
    }
    else{
        printf("No");
    }

    
    return 0;
}