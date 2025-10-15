#include<stdio.h>
int main()
{
    int ch;
    scanf(" %c",&ch);
    if(ch>='0' && ch<='9')
    {
        printf("%c Is digit\n",ch);
    }
    else{
        printf("%c Is alphabet\n",ch);
        if (ch>='a' && ch<='z')
        {
            printf("%c IS small letter \n",ch);
        }
        else{
            printf("%c IS capital letter \n",ch);
        }
        
    }

    return 0;
}