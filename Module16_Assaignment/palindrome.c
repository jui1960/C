#include <stdio.h>
int is_palindrome(char s[])
{
    int length = strlen(s);
    int i = 0;
    int j = length - 1;

    int ple = 1; // flag variable
    while (i < j)
    {
        if (s[i] != s[j])
        {
            ple = 0;
            return ple;
        }
        i++;
        j--;
    }
    return ple;
}
int main()
{
    char s[1001];
    scanf("%s", s);
    int value = is_palindrome(s);
    if (value == 1)
    {
        printf("palindrome");
    }
    else
    {
        printf("not plaindrome");
    }
    return 0;
}