#include<stdio.h>
#include<string.h>
int main()
{
    char a[101],b[101];
    scanf("%s %s",a,b);

    strcat(a,b);

    // int length = strlen(a);
    // int length_b = strlen(b);

    // for (int i = 0; i <=length_b; i++)
    // {
    //    a[i+length] =b[i];
    // }
    

    printf("%s %s",a,b);
    return 0;
}