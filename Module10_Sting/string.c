#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    char s[n];
    scanf("%s",s); //%s dia akbare sob value input newa jai
    printf("%s\n",s); // sob value ekbare print kora jai
    printf("%c\n",s[1]);
    printf("%d\n",s[7]); // string sokol value print korar por jaiga faka thakle automatic bujhe nei'\0' ase mane null value ase, tai r print kore na
    return 0;
}