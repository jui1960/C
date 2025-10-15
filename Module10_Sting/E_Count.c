#include <stdio.h>
#include <string.h>
int main()
{
    char a[1000001];
    scanf("%s", &a);
    int len = strlen(a);
    // printf("%d",len);
    int length = strlen(a);

    int sum = 0;

    for (int i = 0; i < length; i++)
    {
        // printf("%c", a[i]);
        sum +=a[i]-'0';
    }
    printf("%d",sum);

    return 0;
}