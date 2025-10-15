//  arithmatic operator( + - * / % )       
#include<stdio.h>
int main()
{
    float a = 20;
    int b = 2;
    int sum = a + b;
    int sub = a - b;
    int mul = a*b;
    float div = a/b; // 2 ta int type songkha vag korle,vagfol doshomik er por jai e thakuk na kno bad dia print kore
    printf("Summition : %d\n",sum);
    printf("Substruction : %d\n",sub);
    printf("Multiplication : %d\n",mul);
    printf("Division : %.2f\n",div);
    
    return 0 ;

}