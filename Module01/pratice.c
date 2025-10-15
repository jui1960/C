#include<stdio.h>
int main()
{
    int a;
    float b;
    scanf("%d \n %f",&a ,&b);
    int sum = a+b;
    float sub = a - b ;
    float mul = a*b;
    float div = a/b;
    printf("%d \n %f \n %f \n %f",sum,sub,mul,div);
    // printf("%d \n",sum);
    // printf("%.2f \n",sub);
    // printf("%.2f \n",add);
    // printf("%.3f",div);
    return 0;
}