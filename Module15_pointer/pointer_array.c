#include<stdio.h>
void fun(int x[]){
    *(x+4) = 500;
}

int main()
{
    int x[5] = {10,20,30,40,50}; // x a 0 er address store thake, x o akta pointer
    fun(x);
    *x = 100; // 0 index a 10 er bodole 100 hoilo
    *(x+2) = 300; //2 index a 30 er bodole 300 holo
    for (int i = 0; i < 5; i++)
    {
       printf("%d\t",x[i]);
    }
    printf("\n");
    
    printf("%p\n",&x[0]);
    printf("%p\n",&x[1]);
    printf("%p\n",&x[2]);
    printf("%p\n",&x[3]);
    printf("%p\n",&x[4]);
    printf("%d",*x);
    return 0;
}