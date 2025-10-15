#include<stdio.h>
int main()
{
    int tk;
    scanf("%d",&tk);
    if(tk>1000 ){
        printf("I will buy panjabi\n"); 
        if(tk-1000>=500){
            printf("I will by shoes\n");
            printf("Alisa will buy new shoes");
        }
    }
    else{
        printf("bad luck");
    }
    
}