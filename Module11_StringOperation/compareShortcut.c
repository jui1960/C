#include <stdio.h>
int main()
{
    // build din function ..(-1 = 1st char small(negetive value), 1 = 2nd ta small, 0 = 1 tai equal)
    char a[101], b[101];
    scanf("%s %s", a, b);

    int value = strcmp(a,b);

    if (value<0) //value negetive mane 1st small
    {
        printf("A is smaller");
    }
    else if (value>0) //value positive mane 2nd value small
    {
        printf("B is smaller");
    }
    else if (value==0)
    {
        printf("Equal");
    }
    
    
    return 0;
}