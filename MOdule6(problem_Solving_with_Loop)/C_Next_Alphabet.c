#include<stdio.h>
int main()
{
    int ch;
    scanf("%c",&ch);
    if(ch=='z'){
        printf("a");
    }
    else if('a'<'z')
    {
        ch = ch+1;
        printf("%c",ch);
      
    }   
    return 0;
}