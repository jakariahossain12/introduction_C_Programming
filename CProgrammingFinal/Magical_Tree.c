#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int t = (n+11)/2;
    int top = 1;
    
    for (int i = 1; i <= t; i++)
    {

        for (int f = t-1; f >= i; f--)
        {
            printf(" ");
        }
        

        for (int j = 1; j <= top; j++)
        {
            printf("*");
        }
        top = top+2;
        printf("\n");
        
    }

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            printf(" ");
        }

        for (int l = 1; l <= n; l++)
        {
            printf("*");
        }
        printf("\n");
        
        
    }
    
    


    return 0;
}