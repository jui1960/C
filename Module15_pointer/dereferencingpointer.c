#include<stdio.h>
int main()
{
    int x = 100;
    printf("%d\n",x);
    printf("%p\n",&x);

    int* ptr;
    ptr = &x; //dereferrance kortise mane.. address theke value te ashtise
    *ptr = 200;
    printf("%d",x);
    return 0;
}