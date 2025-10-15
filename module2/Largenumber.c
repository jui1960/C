#include<stdio.h>
int main()
{
    int a ;
    int b ;
    int c ;
    scanf("%d %d %d",&a,&b,&c);
    if (a>b && a>c){
        printf("A is largest number");

    }
    else if (b>c){
        printf("B is Largest number");
    }
    else{
        printf("C is largest number");
    }
    
    return 0;
}