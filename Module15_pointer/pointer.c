#include<stdio.h>
int main()
{
    int x = 10;
    printf("%d\n",x);
    printf("%p\n",&x);

    int* ptr; //pointer variable
    ptr = &x;
    printf("%p",ptr);
    return 0;
}

//pointer onno variable er address store kore