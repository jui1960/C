#include <stdio.h>

int sum(int num1,int num2)
{
    int ans = num1 + num2;
    return ans;
}
int sub (int num1,int num2)
{
    int ans = num1 - num2;
    return ans;

}
int main()
{
    int a, b; // main method er modde input output nite hbe
    scanf("%d %d", &a, &b);

    int val = sum(a, b);
    int val1 = sub (a,b);
    printf("sum = %d\nsub = %d",val,val1);
    
    return 0;
}