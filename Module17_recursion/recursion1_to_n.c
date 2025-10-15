// কোনো ফাংশন যদি নিজেই নিজেকে কল করে, কোনো কাজ করে নেই তাকেই রিকার্শন বলে,
// । যে ফাংশন এই কাজ করে, তাকে রিকার্সিভ ফাংশন বলে

#include <stdio.h>
void hello(int i,int n)
{
    if (i == n+1)
    {
        return;
    }
    printf("%d\n",i);
    hello(i+1,n);
}
int main()
{
    int i = 1;
    int n;
    scanf("%d",&n);

    hello(i,n);
    return 0;
}

// #include <stdio.h>
// void hello(int i)
// {
//     if (i == 21)
//     {
//         return;
//     }
//     if (i % 2 == 0) // recursion er madhhome even number print
//     {
//         printf("%d\n", i);
//     }

//     hello(i + 1);
// }
// int main()
// {
//     int i = 1;
//     hello(i);
//     return 0;
// }