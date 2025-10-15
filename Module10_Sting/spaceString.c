#include<stdio.h>
// #include<string.h>
int main()
{
    char s[50];
    // scanf("%s",&s);
    // gets(s); //gets(array name)
    fgets(s,19,stdin); //array,size,stdin
    printf("%s",s);
    return 0;
}